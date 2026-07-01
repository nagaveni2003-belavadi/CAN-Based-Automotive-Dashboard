#include <xc.h>
#include "uart.h"

void init_uart(void)
{
    TRISC6 = 0; // TX
    TRISC7 = 1; // RX

    SPBRG = 129;   // 9600 baud for 20MHz
    BRGH = 1;

    SYNC = 0;
    SPEN = 1;

    TXEN = 1;
    CREN = 1;
}

void uart_write(char data)
{
    while(!TXIF);
    TXREG = data;
}

void uart_print(const char *str)
{
    while(*str)
    {
        uart_write(*str++);
    }
}

void uart_num(unsigned int num)
{
    char buf[6];
    int i = 0;

    if(num == 0)
    {
        uart_write('0');
        return;
    }

    while(num > 0)
    {
        buf[i++] = (num % 10) + '0';
        num /= 10;
    }

    while(i--)
    {
        uart_write(buf[i]);
    }
}