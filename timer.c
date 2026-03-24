#include "at89c51rc2.h"
#include "timer.h"

uint16_t br_prekida = 0;
uint8_t timer_flag = 0;		
uint8_t brzina = 1;
uint16_t forced_stop=0;
uint8_t signal_prekida=0;


void timer1_int(void) interrupt 3{
	reset_timer1(0x48, 0x00);
		if(brzina == 1){
			if(++br_prekida == 5000){
				timer_flag = 1;
				br_prekida = 0;
			}
		} else if(brzina == 2){
			if(++br_prekida == 2500){
				timer_flag = 1;
				br_prekida = 0;
			}
		}
	/*if(++forced_stop==15000)
	{
		signal_prekida=1;
		forced_stop=0;
	}*/
}

void init_timer1(uint8_t tmod, uint8_t th1, uint8_t tl1){
	TMOD |= tmod;
	TH1 = th1;
	TL1 = tl1;
	ET1 = 1;
	EA  = 1;
}

void start_timer1(){
	TR1 = 1;
}
void stop_timer1(){
	TR1 = 0;
}
void reset_timer1(uint8_t th1, uint8_t tl1){
	TH1 = th1;		
	TL1 = tl1;
}
