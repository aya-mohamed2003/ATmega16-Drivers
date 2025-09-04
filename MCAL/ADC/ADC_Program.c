/*
 * ADC_Program.c
 *
 * Created: 3/14/2024 10:29:47 PM
 *  Author: AYA
 */ 

#include "ADC_Interface.h"
#include "../../APP/LIB/BIT_MATH.h"
#include "../../MCAL/REG.h"

#define ADPS0 0
#define ADPS1 1
#define ADPS2 2
#define ADPS3 3
#define ADPS4 4
#define ADPS5 5
#define ADPS6 6
#define ADPS7 7


void MADC_voidinit(void){
	SET_BIT(ADMUX,ADPS6);
	CLR_BIT(ADMUX,ADPS7);
	
	SET_BIT(ADMUX,ADPS0);
	CLR_BIT(ADMUX,ADPS1);
	SET_BIT(ADMUX,ADPS2);
	
	SET_BIT(ADCSRA,ADPS7);
	
	SET_BIT(ADCSRA,ADPS0);
	SET_BIT(ADCSRA,ADPS1);
	SET_BIT(ADCSRA,ADPS2);
	
	SET_BIT(ADCSRA,ADPS5);
}
uint16 MADC_uint16readValue(void){
	SET_BIT(ADCSRA,ADPS6);
	while(GET_BIT(ADCSRA,ADPS4)==0);
	return ADC;
}