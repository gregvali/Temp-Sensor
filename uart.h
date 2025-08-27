/*
 * uart.h
 *
 *  Created on: Aug 27, 2025
 *      Author: greg
 */


#ifndef UART_H_
#define UART_H_

void EnableUART();
void sendChar(char);
char readChar();
void print(char*);
void uint32_to_str(uint32_t, char*);

#endif /* UART_H_ */
