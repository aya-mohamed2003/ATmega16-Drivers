/*
 * SEVEN_SEGMENT_Interface.h
 *
 * Created: 3/18/2024 8:40:04 PM
 *  Author: menna
 */ 


#ifndef SEVEN_SEGMENT_INTERFACE_H_
#define SEVEN_SEGMENT_INTERFACE_H_

#include "../../APP/LIB/STD_TYPES.h"

#define  SEVEN_SEGMENT_PORTA_A   PA3
#define  SEVEN_SEGMENT_PORTA_B   PA4
#define  SEVEN_SEGMENT_PORTA_C   PA5
#define  SEVEN_SEGMENT_PORTA_D   PA6
#define SEVEN_SEGMENT_DDR DDRA
#define SEVEN_SEGMENT_PORT PORTA

#define  SEVEN_SEGMENT_PORTB_EN1  PA2
#define  SEVEN_SEGMENT_PORTB_EN2  PA1

void SEVEN_SEGMENT_init();
void SEVEN_SEGMENT_write_number(uint8 number);
void SEVEN_SEGMENT_enable1();
void SEVEN_SEGMENT_enable2();
void SEVEN_SEGMENT_disable1();
void SEVEN_SEGMENT_disable2();


#endif /* SEVEN_SEGMENT_INTERFACE_H_ */