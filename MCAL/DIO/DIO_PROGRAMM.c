/*
 * DIO_PROGRAMM.c
 *
 * Created: 2/28/2024 8:42:41 PM
 *  Author: AYA
 */ 
#include "REG.h"
#include "DIO_INTERFACE.h"
#include "BIT_MATH.h"
void PinMode(char PIN , char DIR)
{
	int port;
	int pin;
	switch(DIR)
	{
		case OUTPUT:
		port = PIN/10;
		pin = PIN%10;
		switch(port)
		{
			case A:
			SET_BIT(DDRA , pin);
			break;
			case B:
			SET_BIT(DDRB , pin);
			break;
			case C:
			SET_BIT(DDRC , pin);
			break;
			case D:
			SET_BIT(DDRD , pin);
			break;
		}
		break;
		case INPUT:
		port = PIN/10;
		pin = PIN%10;
		switch(port)
		{
			case A:
			CLR_BIT(DDRA , pin);
			break;
			case B:
			CLR_BIT(DDRB , pin);
			break;
			case C:
			CLR_BIT(DDRC , pin);
			break;
			case D:
			CLR_BIT(DDRD , pin);
			break;
		}
		break;
	}
}
void DigitalWrite(char PIN , char STATE)
{
	int port;
	int pin;
	switch(STATE)
	{
		case HIGH:
		port = PIN/10;
		pin = PIN%10;
		switch(port)
		{
			case A:
			SET_BIT(PORTA , pin);
			break;
			case B:
			SET_BIT(PORTB , pin);
			break;
			case C:
			SET_BIT(PORTC , pin);
			break;
			case D:
			SET_BIT(PORTD , pin);
			break;
		}
		break;
		case LOW:
		port = PIN/10;
		pin = PIN%10;
		switch(port)
		{
			case A:
			CLR_BIT(PORTA , pin);
			break;
			case B:
			CLR_BIT(PORTB , pin);
			break;
			case C:
			CLR_BIT(PORTC , pin);
			break;
			case D:
			CLR_BIT(PORTD , pin);
			break;
		}
		break;
	}
}
char DigitalRead(char PIN)
{
	int ReadValue=0;
	int port;
	int pin;
	port = PIN/10;
	pin = PIN%10;
	switch(port)
	{
		case A:
		ReadValue = GET_BIT(PINA , pin);
		break;
		case B:
		ReadValue = GET_BIT(PINB , pin);
		break;
		case C:
		ReadValue = GET_BIT(PINC , pin);
		break;
		case D:
		ReadValue = GET_BIT(PIND , pin);
		break;
	}
	return ReadValue;
}