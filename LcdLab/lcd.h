/*
 * lcd.h
 *
 * Created: 3/27/2024 10:04:42 AM
 *  Author: oamostaf
 */ 


#ifndef LCD_H_
#define LCD_H_

#define F_CPU 16000000UL

#include <avr/io.h>
#include <util/delay.h>

#define INSTR_WR	0
#define DATA_WR		1

void init_ports(void);
void init_lcd(void);
void lcd_write(unsigned char R5, unsigned char data);
void print_string(char *data_ptr);



#endif /* LCD_H_ */