/*
 * BUZZER_Program.c
 *
 * Created: 3/19/2024 4:38:51 PM
 *  Author: AYA
 */ 
#include "BUZZER_Interface.h"
#include "../../MCAL/DIO/DIO_Interface.h"
#include "../../APP/LIB/STD_TYPES.h"

void BUZZER_INIT (uint8 BUZZER_NO){
	PinMode(BUZZER_PIN,OUTPUT);
}
void BUZZER_ON   (uint8 BUZZER_NO){
	DigitalWrite(BUZZER_PIN,HIGH);
}
void BUZZER_OFF  (uint8 BUZZER_NO){
	DigitalWrite(BUZZER_PIN,LOW);
}