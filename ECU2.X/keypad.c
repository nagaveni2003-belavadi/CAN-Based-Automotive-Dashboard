/*
 * File:   keypad.c
 * Author: Nagaveni Belavadi
 *
 * Created on 23 April, 2026, 9:12 PM
 */


#include <xc.h>
#include "digital_keypad.h"

void init_keypad(void)
{
    TRISCbits.TRISC0 = 1;
    TRISCbits.TRISC1 = 1;
    TRISCbits.TRISC2 = 1;
}