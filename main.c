#include "at89c51RC2.h"
#include "gpio.h"
#include "timer.h"
#include "types.h"

void main(){
	//Inicijalizacija
	uint8_t stanje_dioda = 0x00;
	uint8_t tmod = 0x20;
	uint8_t program = 1;
	uint8_t start = 0;
	uint8_t high = 0x80;	//
	uint8_t low = 0x01;		//oba potrebna za treci program
	
	initGPIO();

	//inicijalizacija tajmera
	init_timer1(tmod, 0x48, 0x00);
	while(1){
	//citanje tastera 
	//if(!signal_prekida) //ukoliko signal prekida nije 1, radi ovo iz while-a
	//{
		if(P0_0 == 0){
			start = 1;
			start_timer1();
		} else if(P0_1 == 0){
			start = 0;
			stop_timer1();
			stanje_dioda = 0x00;
		}
		if(P0_2 == 0){
			program = 1;
		} else if(P0_3 == 0){
		if(stanje_dioda != 0x01 && program!=2)
				stanje_dioda=0x01;
			if(P2!=stanje_dioda)
				P2=stanje_dioda;
			program = 2;
		} else if(P0_4 == 0){
			if(program!=3)
				{
					high=0x80;
					low=0x01;
					P2=high+low;
				}
			program = 3;
		} else if(P0_5 == 0){
			program = 4;
		} else if(P0_6 == 0){
			brzina = 1;
		} else if(P0_7 == 0){
			brzina = 2;
		}

		if(timer_flag){
			timer_flag = 0;

			switch(program){
				case 1:
					if(start){
						stanje_dioda = (stanje_dioda == 0x00) ? 0xFF : 0x00;
					} else {
						stanje_dioda = 0x00;
					}
					P2 = stanje_dioda;
					break;
				case 2:
					if(start){
						if(stanje_dioda==0x80)
							stanje_dioda=0x01;
						else  stanje_dioda <<= 1;
					P2 = stanje_dioda;
					break;
				case 3:
					if(start){
						if(low==0x08)
						{
							low=0x10;
							high=0x08;
						}
						low <<= 1;
						high >>= 1;
						if(low == 0x80){
							low = 0x01;
							high = 0x80;
						}
					}
					stanje_dioda = low + high;
					P2 = stanje_dioda;
					break;
				case 4:
					stanje_dioda = 0x0F;
					P2 = 0x0F;
					while(!timer_flag);
					timer_flag = 0;
					P2 = ~(P2);
					while(!timer_flag);
					timer_flag = 0;

					break;
				default:
					break;
			}
		}		

	}
//} else
	/*{
		signal_prekida=0;
		program=1;
		start=0;
		stanje_dioda=0x00;
		P2=stanje_dioda;
		stop_timer1();
	}*/
}
}