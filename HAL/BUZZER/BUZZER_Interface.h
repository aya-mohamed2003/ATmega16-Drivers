/*
 * BUZZER_Interface.h
 *
 * Created: 3/19/2024 4:39:12 PM
 *  Author: AYA
 */ 


#ifndef BUZZER_INTERFACE_H_
#define BUZZER_INTERFACE_H_

#include "../../APP/LIB/STD_TYPES.h"

#define BUZZER_PIN  PC5

void BUZZER_INIT (uint8 BUZZER_NO);
void BUZZER_ON   (uint8 BUZZER_NO);
void BUZZER_OFF  (uint8 BUZZER_NO);





#endif /* BUZZER_INTERFACE_H_ */