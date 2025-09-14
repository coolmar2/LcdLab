/*
 * usart0.c
 *
 * Created: 3/27/2024 10:05:25 AM
 *  Author: oamostaf
 */ 


#include "usart0.h"

void init_uart(void)
{
	
	UCSR0A = 0;
	UCSR0B = (1 << RXCIE0) | (1 << TXEN0) | (1 << RXEN0);
	UCSR0C = (1 << UCSZ01) | (1 << UCSZ00);
	myubr = (F_CPU / (16UL * (uint16_t)BAUD) - 1);
	UBRR0L = myubr;
	UBRR0H = 0x00;
}

void uart0_out(uint8_t ch)
{
	
	while ((UCSR0A & (1 << UDRE0)) == 0)
	{
		
	}
	UDR0 = ch;
}