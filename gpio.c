#include "at89c51RC2.h"

void initGPIO(void)
{
 	P0 = 0xFF;
	P2 = 0x00;
}