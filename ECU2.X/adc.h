/* 
 * File:   adc.h
 * Author: Nagaveni Belavadi
 *
 * Created on 23 April, 2026, 9:02 PM
 */

#ifndef ADC_H
#define ADC_H

#define CHANNEL0 0x00
#define CHANNEL1 0x01
#define CHANNEL2 0x02
#define CHANNEL3 0x03
#define CHANNEL4 0x04

void init_adc(void);
unsigned short read_adc(unsigned char channel);

#endif
