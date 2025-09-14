/*
 * LcdLab.c
 *
 * Created: 3/27/2024 10:04:05 AM
 * Author : oamostaf
 */ 

#include <avr/io.h>

#include "usart0.h"
#include "lcd.h"

volatile uint8_t rx_char;

ISR (USART0_RX_vect)
{
	rx_char = UDR0;
}

int main(void)
{
    
	init_ports();
	init_lcd();
	init_uart();
	
	sei();
	
	lcd_write(INSTR_WR, 0x01);
	_delay_ms(2);
	
	lcd_write(INSTR_WR, 0x86);
	_delay_ms(2);
	
	lcd_write(INSTR_WR, 0x86);
	print_string("Test");
	
	lcd_write(INSTR_WR, 0xC6);
	_delay_ms(50);
	print_string("Test");
	
	_delay_ms(1000);
	
	lcd_write(INSTR_WR, 0x01);
	_delay_ms(2);
	
	
    while (1) 
    {
		uart0_out(PINA);
		PORTL = rx_char;
		_delay_ms(10);
    }
}

void init_ports(void)
{
	
	DDRL = 0xFF;
	PORTL = 0x00;
	DDRD = 0x07;
	
	DDRA = 0x00;
	PORTA = 0x00;
}