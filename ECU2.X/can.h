/* 
 * File:   can.h
 * Author: Nagaveni Belavadi
 *
 * Created on 23 April, 2026, 9:06 PM
 */


#ifndef CAN_H
#define CAN_H

#include <stdint.h>

void init_can(void);
void can_transmit(uint16_t msg_id, const uint8_t *data, uint8_t len);

#endif