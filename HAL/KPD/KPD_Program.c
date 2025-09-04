/*
 * KPD_Program.c
 *
 * Created: 3/15/2024 11:31:57 AM
 *  Author: AYA
 */ 
#include "avr/delay.h"
#include "../../APP/LIB/STD_TYPES.h"
#include "../../MCAL/DIO/DIO_Interface.h"
#include "../../MCAL/REG.h"
#include "KPD_Interface.h"

uint8 KPD_SwitchVal[4][4] = KPD_KEYS;

uint8  KPD_RowsPins[4] ={ROW1,ROW2,ROW3,ROW4};
uint8 KPD_ColsPins[4] ={COL1,COL2,COL3,COL4};


void KPD_Init(void)
{
	PinMode(ROW1,OUTPUT);
	PinMode(ROW2,OUTPUT);
	PinMode(ROW3,OUTPUT);
	PinMode(ROW4,OUTPUT);
	
	PinMode(COL1,INPUT);
	PinMode(COL2,INPUT);
	PinMode(COL3,INPUT);
	PinMode(COL4,INPUT);
	
}

uint8 KPD_GetPressedKey(void)
{
	uint8 Col , Row;
	uint8 Sw = KPD_NOT_PRESSED , Flag = 0;

	for( Row=0 ;  Row <= 3 ; Row++)
	{
		DigitalWrite(KPD_RowsPins[Row],LOW);
		
		for(Col = 0 ;Col <= 3 ;Col ++)
		{
			if(DigitalRead(KPD_ColsPins[Col]) == LOW) /* switch is pressed */
			{
				
				//for bouncing
				_delay_ms(20);
				while(DigitalRead(KPD_ColsPins[Col])== 0);//for the delay of pressing
				

				Sw = KPD_SwitchVal[Row][Col];
				Flag = 1;
				break;
				
				
			}
			
		}
		DigitalWrite(KPD_RowsPins[Row],HIGH);
		if(Flag == 1)
		{
			break;
		}
		
	}
	return Sw;
}

uint8 keypad_scan(){
	uint8 key;
	KEYPAD_DDR = 0xF0; // Last 4 pins are input
	KEYPAD_PORT = 0xFF; // Activate pull-up for input pins
	for(uint8 i = 0; i < 4; i++) {
		KEYPAD_PORT &= ~(1 << i); // Activate one column at a time
		for(uint8 j = 4; j < 8; j++) {
			if(!(KEYPAD_PIN & (1 << j))) { // Check rows
				key = (i * 4) + (j - 4) + 1; // Calculate key value
				while(!(KEYPAD_PIN & (1 << j))); // Wait until key is released
				return key; // Return key value
			}
		}
		KEYPAD_PORT |= (0x0F << 0); // Reset the column
	}
	return '\0'; // No key pressed
}