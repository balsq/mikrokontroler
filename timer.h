#ifndef TIMERS_H
#define TIMERS_H

#include "types.h"
extern volatile uint16_t br_prekida;
extern volatile uint8_t timer_flag;		
extern volatile uint8_t brzina;
extern volatile uint8_t signal_prekida;


void timer1_int();		
void init_timer1(uint8_t tmod, uint8_t th1, uint8_t tl1); 
void start_timer1();
void stop_timer1();
void reset_timer1(uint8_t th1, uint8_t tl1);
#endif