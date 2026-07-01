/*
 * File:   adc.c
 * Author: Nagaveni Belavadi
 *
 * Created on 23 April, 2026, 9:01 PM
 */


#include <xc.h>
#include "adc.h"

// Initialize ADC
void init_adc(void)
{
    ADCON1 = 0x0E;   // AN0 analog, rest digital
    ADCON2 = 0xA9;   // Right justified, Tacq, Fosc/8
    ADON = 1;
}

// Read ADC value
unsigned short read_adc(unsigned char channel)
{
    ADCON0 = (unsigned char)(channel << 2);

    GO = 1;
    while(GO);

    return (unsigned short)((ADRESH << 8) | ADRESL);
}