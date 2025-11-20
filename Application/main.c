#include "gd32f4xx.h"
#include "main.h"
#include "systick.h"

int main(void)
{
	systick_config();
	LedDrvInit();
	

	while(1)
	{
		ToggleLed(0);
		delay_1ms(500);
		ToggleLed(0);
		delay_1ms(500);
	}


}
