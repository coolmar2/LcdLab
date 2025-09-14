/*
 * usart0.h
 *
 * Created: 3/27/2024 10:05:07 AM
 *  Author: oamostaf
 */ 


#ifndef USART0_H_
#define USART0_H_


#define F_CPU 16000000UL
#define BAUD 9600

#include <avr/io.h>
#include <avr/interrupt.h>

uint16_t myubr;

void init_uart(void);
void uart0_out(uint8_t ch);



#endif /* USART0_H_ */