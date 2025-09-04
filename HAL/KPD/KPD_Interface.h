/*
 * KPD_Interface.h
 *
 * Created: 3/15/2024 11:32:26 AM
 *  Author: AYA
 */ 

/*
#ifndef KPD_INTERFACE_H_
#define KPD_INTERFACE_H_

#include "../../APP/LIB/STD_TYPES.h"
#include "../../MCAL/REG.h"

#define NOTEPRESSED   PORTA 

#define KPD_ROW_INIT  PA0
#define KPD_ROW_END   PA3

#define KPD_COL_INIT  PA4
#define KPD_COL_END   PA7

#define KPD_R0       PA0
#define KPD_R1       PA1
#define KPD_R2       PA2
#define KPD_R3       PA3

#define KPD_C0       PA4
#define KPD_C1       PA5
#define KPD_C2       PA6
#define KPD_C3       PA7

uint8 KPD_uint8Buttons[4][4]={ {'7','8','9','/'},
	                           {'4','5','6','*'},
							   {'1','2','3','-'},
							   {'?','0','=','+'} };

void KPD_init();
uint8 KPD_uint8GetPressed();


#endif /* KPD_INTERFACE_H_ */



#ifndef KEYPAD_INTERFACE_H_
#define KEYPAD_INTERFACE_H_

#define      KEYPAD_DDR    DDRD
#define      KEYPAD_PIN    PIND
#define      KEYPAD_PORT    PORTD

#define        ROW1          PD0
#define        ROW2          PD1
#define        ROW3          PD2
#define        ROW4          PD3

#define        COL1          PD4
#define        COL2          PD5
#define        COL3          PD6
#define        COL4          PD7

#define  KPD_NOT_PRESSED  0xff


#define        KPD_KEYS        {{'7','8','9','/'},{ '4' , '5' , '6' , '*'},{'1' , '2' , '3' , '-'},{'C' , '0' , '=' , '+'}}


void KPD_Init(void);
uint8 KPD_GetPressedKey(void);
uint8 keypad_scan(void);





#endif /* KEYPAD_INTERFACE_H_ */