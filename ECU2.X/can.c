/*
 * File:   can.c
 * Author: Nagaveni Belavadi
 *
 * Created on 23 April, 2026, 9:05 PM
 */



#include <xc.h>
#include "can.h"

void init_can(void)
{
    TRISBbits.TRISB2 = 0;
    TRISBbits.TRISB3 = 1;

    CANCON = 0x80;
    while((CANSTAT & 0xE0) != 0x80);

    BRGCON1 = 0xE1;
    BRGCON2 = 0x1B;
    BRGCON3 = 0x03;

    CANCON = 0x00;
    while((CANSTAT & 0xE0) != 0x00);
}

void can_transmit(uint16_t msg_id, const uint8_t *data, uint8_t len)
{
    TXB0SIDH = (uint8_t)(msg_id >> 3);
    TXB0SIDL = (uint8_t)(msg_id << 5);

    TXB0DLC = len;

    for(uint8_t i = 0; i < len; i++)
    {
        ((uint8_t*)&TXB0D0)[i] = data[i];
    }

    TXB0CONbits.TXREQ = 1;
}



