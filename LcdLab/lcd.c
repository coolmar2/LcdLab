/*
 * lcd.c
 *
 * Created: 3/27/2024 10:04:27 AM
 *  Author: oamostaf
 */ 

#include "lcd.h"

void init_lcd(void)
{
	
	_delay_ms(35);
	lcd_write(INSTR_WR, 0x38);
	_delay_ms(50);
	lcd_write(INSTR_WR, 0x0C);
	_delay_ms(50);
	lcd_write(INSTR_WR, 0x01);
	_delay_ms(2);
	lcd_write(INSTR_WR, 0x06);

}

void lcd_write(unsigned char RS, unsigned char data)
{
	
	
	if (RS == DATA_WR)
	{
		
		PORTD = 0x01;
	}
	else
	{
		
		PORTD = 0x00;
	}
	PORTD = PORTD | 0x04;
	PORTL = data;
	_delay_ms(50);
	PORTD = PORTD | 0x01;
	_delay_ms(50);
}


void print_string(char *str_ptr)
{
	
	PORTD = 0x01;
	while (*str_ptr != '\0')
	{
		
		PORTD = PORTD | 0x04;
		PORTL = *str_ptr++;
		_delay_ms(50);
		PORTD = PORTD & 0x01;
		_delay_ms(50);
	}
}