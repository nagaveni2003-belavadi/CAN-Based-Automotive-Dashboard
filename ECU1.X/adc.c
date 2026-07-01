#include <xc.h>

#define _XTAL_FREQ 20000000   // REQUIRED

#include "adc.h"

void init_adc(void)
{
    ADCON0 = 0x01;   // Enable ADC
    ADCON1 = 0x0E;   // AN0 analog
    ADCON2 = 0xA9;   // Right justified
}

unsigned short read_adc(unsigned char channel)
{
    ADCON0 &= 0xC5;
    ADCON0 |= (channel << 2);

    __delay_us(10);   // NOW WORKS

    GO = 1;
    while(GO);

    return ((ADRESH << 8) | ADRESL);
}