#include <xc.h>
#include "ecu1_sensor.h"
#include "adc.h"

#define SPEED_CHANNEL 0
#define GEAR_CHANNEL  1
#define MAX_SPEED 200
#define ADC_MAX 1023

uint16_t get_speed()
{
    uint16_t adc_val = read_adc(SPEED_CHANNEL);
    return (adc_val * MAX_SPEED) / ADC_MAX;
}

unsigned char get_gear_pos()
{
    uint16_t adc_val = read_adc(GEAR_CHANNEL);

    if(adc_val < 100) return 0;
    else if(adc_val < 300) return 1;
    else if(adc_val < 500) return 2;
    else if(adc_val < 700) return 3;
    else if(adc_val < 900) return 4;
    else return 5;
}