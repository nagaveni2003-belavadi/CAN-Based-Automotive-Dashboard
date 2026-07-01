/*
 * File:   clcd.c
 * Author: Nagaveni Belavadi
 *
 * Created on 23 April, 2026, 9:07 PM
 */


#include <xc.h>
#include "clcd.h"

void init_clcd(void)
{
    TRISD = 0x00;
}
