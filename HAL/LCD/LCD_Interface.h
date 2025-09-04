/*
 * LCD_Interface.h
 *
 * Created: 3/14/2024 12:39:38 AM
 *  Author: menna
 */ 


#ifndef LCD_INTERFACE_H_
#define LCD_INTERFACE_H_

#include "../../APP/LIB/STD_TYPES.h"

#define LCD_DATA_DDR   DDRB
#define LCD_DATA_PORT  PORTB 
#define LCD_CTRL_DDR   DDRC 
#define LCD_CTRL_PORT  PORTC 
#define LCD_RS_PIN	PC0  
#define LCD_RW_PIN	PC1 
#define LCD_EN_PIN  PC2


void LCD_INIT(void);
void LCD_clear(void);
void LCD_sendCommand(uint8 cmd);
void LCD_sendData(uint8 data);
void LCD_sendString(uint8 *str);
void LCD_sendint(uint8 num);



#endif /* LCD_INTERFACE_H_ */