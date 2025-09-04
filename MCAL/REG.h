/*
 * REG.h
 *
 * Created: 2/28/2024 12:59:11 PM
 *  Author: AYA
 */ 


#ifndef REG_H_
#define REG_H_



#define PORTA (*((volatile char*)0x3B))
#define DDRA  (*((volatile char*)0x3A))
#define PINA  (*((volatile char*)0x39))

#define PORTB (*((volatile char*)0x38))
#define DDRB  (*((volatile char*)0x37))
#define PINB  (*((volatile char*)0x36))

#define PORTC (*((volatile char*)0x35))
#define DDRC  (*((volatile char*)0x34))
#define PINC  (*((volatile char*)0x33))

#define PORTD (*((volatile char*)0x32))
#define DDRD  (*((volatile char*)0x31))
#define PIND  (*((volatile char*)0x30))

/**************_ADC_REGISTERS_***************/
#define ADMUX  (*((volatile uint8*)0x27))
#define ADCSRA (*((volatile uint8*)0x26))
#define ADCL   (*((volatile uint8*)0x24))
#define ADCH   (*((volatile uint8*)0x27))

#define ADC    (*((volatile uint16*)0x24))


#endif /* REG_H_ */