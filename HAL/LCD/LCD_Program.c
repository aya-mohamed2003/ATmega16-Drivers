/*
 * LCD_Program.c
 *
 * Created: 3/14/2024 12:39:14 AM
 *  Author: menna
 */

#include "avr/delay.h" 
#include "../../APP/LIB/STD_TYPES.h"
#include "../../APP/LIB/BIT_MATH.h"
#include "../../MCAL/REG.h"
#include "../../MCAL/DIO/DIO_Interface.h"
#include "LCD_Interface.h"

void LCD_INIT(){
	_delay_ms(10);
	LCD_DATA_PORT=0xff;
	PinMode(LCD_RS_PIN,OUTPUT);
	PinMode(LCD_RW_PIN,OUTPUT);
	PinMode(LCD_EN_PIN,OUTPUT);
	_delay_ms(20);
	
	LCD_sendCommand(0x38);         //2 line from data sheet 8bit
	LCD_sendCommand(0x0c);        
	LCD_sendCommand(0x06);        
	LCD_sendCommand(0x01);          //clear screen
	LCD_sendCommand(0x02);          
	_delay_ms(20);
}

void LCD_clear() {
	LCD_sendCommand(0x01); // Clear display
	_delay_ms(2);
}

void LCD_sendCommand(uint8 cmd){
	DigitalWrite(LCD_RS_PIN,LOW);
	DigitalWrite(LCD_RW_PIN,LOW);
	LCD_DATA_PORT = cmd;
	
	DigitalWrite(LCD_EN_PIN,HIGH);
	_delay_ms(2);
	DigitalWrite(LCD_EN_PIN,LOW);
	_delay_ms(2);
}

void LCD_sendData(uint8 data){
	DigitalWrite(LCD_RS_PIN,HIGH);
	DigitalWrite(LCD_RW_PIN,LOW);
	LCD_DATA_PORT = data;
	DigitalWrite(LCD_EN_PIN,HIGH);
	_delay_ms(2);
	DigitalWrite(LCD_EN_PIN,LOW);
	_delay_ms(2);
}

void LCD_sendString(uint8 *str){
	while(*str != '\0'){
		LCD_sendData(*str);
		str++;
	}
}

void LCD_sendint(uint8 num){
	num +=0x30;
	LCD_sendData(num);
}