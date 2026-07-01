#include <xc.h>

#define _XTAL_FREQ 20000000   // REQUIRED for delay

#include "adc.h"
#include "can.h"
#include "ecu1_sensor.h"
#include "msg_id.h"
#include "uart.h"

void init_system(void)
{
    init_adc();
    init_can();
    init_uart();
}

void main(void)
{
    unsigned int speed;
    unsigned char gear;

    init_system();

    while(1)
    {
        speed = get_speed();
        gear = get_gear_pos();

        can_transmit(SPEED_ID, (unsigned char *)&speed, 2);
        can_transmit(GEAR_ID, &gear, 1);

        uart_print("Speed: ");
        uart_num(speed);
        uart_print(" Gear: ");
        uart_num(gear);
        uart_print("\r\n");

        __delay_ms(500);
    }
}