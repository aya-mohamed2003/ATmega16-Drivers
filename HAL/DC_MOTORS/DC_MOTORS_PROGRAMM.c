/*
 * DC_MOTORS_PROGRAMM.c
 *
 * Created: 2/28/2024 8:43:54 PM
 *  Author: AYA
 */ 


#include "DIO_INTERFACE.h"
#include "BIT_MATH.h"
#include "DC_MOTORS_INTERFACE.h"
#include "REG.h"




void  DC_MOTORS_INIT(void){
	PinMode(DC_MOTOR1_PINA,OUTPUT);
	PinMode(DC_MOTOR1_PINB,OUTPUT);
	PinMode(DC_MOTOR2_PINA,OUTPUT);
	PinMode(DC_MOTOR2_PINB,OUTPUT);
	
}
/*
void  DC_MOTOR_ON(uint8 DIRECTION){
	switch(DIRECTION)
	{
		case RIGHT:
		DigitalWrite(DC_MOTOR1_PINA,HIGH);
		DigitalWrite(DC_MOTOR1_PINB,LOW);
		break;
		case LEFT:
		DigitalWrite(DC_MOTOR1_PINA,LOW);
		DigitalWrite(DC_MOTOR1_PINB,HIGH);
		break;
	}
}
void  DC_MOTOR_OFF(void){
	DigitalWrite(DC_MOTOR1_PINA,LOW);
	DigitalWrite(DC_MOTOR1_PINB,LOW);
	
}
*/
void DC_MOTOR_MOVE_FORWARD(void)
{
	DigitalWrite(DC_MOTOR1_PINA,HIGH);
	DigitalWrite(DC_MOTOR1_PINB,LOW);
	DigitalWrite(DC_MOTOR2_PINA,HIGH);
	DigitalWrite(DC_MOTOR2_PINB,LOW);
	
}
void DC_MOTOR_MOVE_BACKWARD(void)
{
	DigitalWrite(DC_MOTOR1_PINA,LOW);
	DigitalWrite(DC_MOTOR1_PINB,HIGH);
	DigitalWrite(DC_MOTOR2_PINA,LOW);
	DigitalWrite(DC_MOTOR2_PINB,HIGH);
}
void DC_MOTOR_MOVE_RIGHT(void)
{
	DigitalWrite(DC_MOTOR1_PINA,LOW);
	DigitalWrite(DC_MOTOR1_PINB,HIGH);
	DigitalWrite(DC_MOTOR2_PINA,HIGH);
	DigitalWrite(DC_MOTOR2_PINB,LOW);
}
void DC_MOTOR_MOVE_LEFT(void)
{
	DigitalWrite(DC_MOTOR1_PINA,HIGH);
	DigitalWrite(DC_MOTOR1_PINB,LOW);
	DigitalWrite(DC_MOTOR2_PINA,LOW);
	DigitalWrite(DC_MOTOR2_PINB,HIGH);
}
void DC_MOTOR_STOP(void)
{
	DigitalWrite(DC_MOTOR1_PINA,LOW);
	DigitalWrite(DC_MOTOR1_PINB,LOW);
	DigitalWrite(DC_MOTOR2_PINA,LOW);
	DigitalWrite(DC_MOTOR2_PINB,LOW);
}
