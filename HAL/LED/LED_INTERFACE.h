/*
 * LED_INTERFACE.h
 *
 * Created: 2/28/2024 9:01:28 PM
 *  Author: m
 */ 


#ifndef LED_INTERFACE_H_
#define LED_INTERFACE_H_


#include "STD_TYPES.h"



 //STOP
#define LED_STOP PD5
//RIGHT
#define LED_RIGHT PD6
//LEFT
#define LED_LEFT PD7



void LED_INIT (void);
void LED_ON   (uint8 LED_NO);
void LED_OFF  (uint8 LED_NO);
void LED_BLINK (uint8 LED_NO);




#endif /* LED_INTERFACE_H_ */