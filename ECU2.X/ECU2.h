/* 
 * File:   ECU2.h
 * Author: Nagaveni Belavadi
 *
 * Created on 23 April, 2026, 9:11 PM
 */


#ifndef ECU2_H
#define ECU2_H

#include <xc.h>
#include <stdint.h>
#include <stdio.h>

#include "digital_keypad.h"
#include "adc.h"
#include "can.h"
#include "clcd.h"
#include "msg_id.h"

#define _XTAL_FREQ 20000000
#define RPM_ADC_CHANNEL 0x04

typedef enum {
    e_ind_off,
    e_ind_left,
    e_ind_right
} IndicatorStatus;

uint16_t get_rpm(void);
IndicatorStatus process_indicator(void);

#endif



