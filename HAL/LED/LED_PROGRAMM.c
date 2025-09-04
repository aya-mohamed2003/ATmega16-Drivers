/*
 * LED_PROGRAMM.c
 *
 * Created: 2/28/2024 9:01:59 PM
 *  Author: m
 */ 

#include "LED_INTERFACE.h"
#include "DIO_INTERFACE.h"
#include "STD_TYPES.h"
#include <avr/delay.h>


void LED_INIT (void)
{
	PinMode( LED_STOP , OUTPUT);
	PinMode( LED_RIGHT , OUTPUT);
	PinMode( LED_LEFT , OUTPUT);
	
}


void LED_ON   (uint8 LED_NO)
{
	DigitalWrite(LED_NO , HIGH);
}


void LED_OFF  (uint8 LED_NO)
{
	DigitalWrite(LED_NO , LOW);
}

void LED_BLINK (uint8 LED_NO)
{
	
	
		DigitalWrite(LED_NO , HIGH);
		_delay_ms(500);
		DigitalWrite(LED_NO , LOW);
		_delay_ms(500);
		
	
}