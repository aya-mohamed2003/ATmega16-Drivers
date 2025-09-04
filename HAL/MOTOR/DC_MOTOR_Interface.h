/*
 * DC_MOTOR_Interface.h
 *
 * Created: 3/13/2024 11:32:55 PM
 *  Author: menna
 */ 


#ifndef DC_MOTOR_INTERFACE_H_
#define DC_MOTOR_INTERFACE_H_

#include "../../APP/LIB/STD_TYPES.h"

#define  MOTOR_PIN_A   PA0
#define  MOTOR_PIN_B   PA1

#define RIGHT  0
#define LEFT   1

void MOTOR_init();
void MOTOR_ON(uint8 direction);
void MOTOR_OFF();



#endif /* DC_MOTOR_INTERFACE_H_ */