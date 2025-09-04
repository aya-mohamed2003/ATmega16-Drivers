/*
 * DC_MOTOR_Program.c
 *
 * Created: 3/13/2024 11:32:25 PM
 *  Author: menna
 */ 

#include "DC_MOTOR_Interface.h"
#include "../../MCAL/DIO/DIO_Interface.h"
#include "../../APP/LIB/STD_TYPES.h"

void MOTOR_init(){
	PinMode(MOTOR_PIN_A,OUTPUT);
	PinMode(MOTOR_PIN_B,OUTPUT);
}

void MOTOR_ON(uint8 direction){
	switch(direction)
	{
		case RIGHT:
		DigitalWrite(MOTOR_PIN_A,HIGH);
		DigitalWrite(MOTOR_PIN_B,LOW);
		break;
		case LEFT:
		DigitalWrite(MOTOR_PIN_A,LOW);
		DigitalWrite(MOTOR_PIN_B,HIGH);
		break;
	}
}
void MOTOR_OFF(){
	DigitalWrite(MOTOR_PIN_A,LOW);
	DigitalWrite(MOTOR_PIN_B,LOW);
}
