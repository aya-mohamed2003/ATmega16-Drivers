/*
 * DC_PROGRAMM_INTERFACE.h
 *
 * Created: 2/28/2024 8:44:22 PM
 *  Author: AYA
 */ 


#ifndef DC_MOTORS_INTERFACE_H_
#define DC_MOTORS_INTERFACE_H_

#include "STD_TYPES.h"

#define DC_MOTOR1_PINA  PD0
#define DC_MOTOR1_PINB  PD1
#define DC_MOTOR2_PINA  PD2
#define DC_MOTOR2_PINB  PD3

#define RIGHT 0
#define LEFT  1

void  DC_MOTORS_INIT(void);
/*void  DC_MOTOR_ON(uint8 DIRECTION);
void  DC_MOTOR_OFF(void);*/

void DC_MOTOR_MOVE_FORWARD(void);
void DC_MOTOR_MOVE_BACKWARD(void);
void DC_MOTOR_MOVE_RIGHT(void);
void DC_MOTOR_MOVE_LEFT(void);
void DC_MOTOR_STOP(void);



#endif /* DC_PROGRAMM_INTERFACE_H_ */