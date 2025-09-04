/*
 * SEVEN_SEGMENT_Program.c
 *
 * Created: 3/18/2024 8:39:28 PM
 *  Author: menna
 */ 

#include "SEVEN_SEGMENT_Interface.h"
#include "../../MCAL/DIO/DIO_Interface.h"
#include "../../APP/LIB/STD_TYPES.h"
#include "../../APP/LIB/BIT_MATH.h"
#include "../../MCAL/REG.h"


void SEVEN_SEGMENT_init(){
	PinMode(SEVEN_SEGMENT_PORT,OUTPUT);
	PinMode(SEVEN_SEGMENT_PORTA_A,OUTPUT);
	PinMode(SEVEN_SEGMENT_PORTA_B,OUTPUT);
	PinMode(SEVEN_SEGMENT_PORTA_C,OUTPUT);
	PinMode(SEVEN_SEGMENT_PORTA_D,OUTPUT);
	
	PinMode(SEVEN_SEGMENT_PORTB_EN1,OUTPUT);
	PinMode(SEVEN_SEGMENT_PORTB_EN2,OUTPUT);
}

void SEVEN_SEGMENT_enable1(){
	DigitalWrite(SEVEN_SEGMENT_PORTB_EN1,HIGH);
}
void SEVEN_SEGMENT_enable2(){
	DigitalWrite(SEVEN_SEGMENT_PORTB_EN2,HIGH);
}
void SEVEN_SEGMENT_disable1(){
	DigitalWrite(SEVEN_SEGMENT_PORTB_EN1,LOW);
}
void SEVEN_SEGMENT_disable2(){
	DigitalWrite(SEVEN_SEGMENT_PORTB_EN2,LOW);
}

void SEVEN_SEGMENT_write_number(uint8 number){
	if(number<10)
	{
		// 3 0b0000 0011
		//          DCBA
		PinMode(SEVEN_SEGMENT_PORTA_A,GET_BIT(number,0));
		PinMode(SEVEN_SEGMENT_PORTA_B,GET_BIT(number,1));
		PinMode(SEVEN_SEGMENT_PORTA_C,GET_BIT(number,2));
		PinMode(SEVEN_SEGMENT_PORTA_D,GET_BIT(number,3));
	}
	/*uint8 segment[]={
		0b11000000, // 0
		0b11111001, // 1
		0b10100100, // 2
		0b10110000, // 3
		0b10011001, // 4
		0b10010010, // 5
		0b10000010, // 6
		0b11111000, // 7
		0b10000000, // 8
		0b10011000  // 9
	};
	DigitalWrite(SEVEN_SEGMENT_PORT,segment[number]); */
}
