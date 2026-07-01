/*
 * File:   main.c
 * Author: Nagaveni Belavadi
 *
 * Created on 23 April, 2026, 9:12 PM
 */


#include <xc.h>
#include "ECU2.h"
#include <stdio.h>

#pragma config OSC = HS
#pragma config WDT = OFF
#pragma config LVP = OFF

IndicatorStatus prev = e_ind_off;

uint16_t get_rpm(void)
{
    unsigned short adc_value = read_adc(RPM_ADC_CHANNEL);

    uint32_t temp = 1500 + ((uint32_t)adc_value * 5500) / 1023;
    return (uint16_t)temp;
}
IndicatorStatus process_indicator(void)
{
    if(PORTCbits.RC0 == 0)
        return prev = e_ind_left;

    else if(PORTCbits.RC1 == 0)
        return prev = e_ind_right;

    else if(PORTCbits.RC2 == 0)
        return prev = e_ind_off;

    return prev;
}

static void init_config(void)
{
    init_can();
    init_adc();
    init_keypad();
}


void main(void)
{
    init_config();

    while(1)
    {
        uint16_t rpm = get_rpm();

        char rpm_str[6];
        sprintf(rpm_str, "%4u", rpm);

        can_transmit(RPM_MSG_ID, (uint8_t *)rpm_str, 4);
        while(TXB0CONbits.TXREQ);

        IndicatorStatus ind = process_indicator();

        switch(ind)
        {
            case e_ind_left:
                can_transmit(INDICATOR_MSG_ID, (uint8_t *)"L", 1);
                break;

            case e_ind_right:
                can_transmit(INDICATOR_MSG_ID, (uint8_t *)"R", 1);
                break;

            case e_ind_off:
                can_transmit(INDICATOR_MSG_ID, (uint8_t *)"O", 1);
                break;
        }

        while(TXB0CONbits.TXREQ);
    }
}
