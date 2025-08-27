

/**
 * main.c
 */

#include "tm4c123gh6pm.h"

void sensor_config();
void EnableUART();
void sendChar(char);

int main(void)
{
    sensor_config();
    EnableUART();

    while (1){
        if(GPIO_PORTB_DATA_R == (1 << 5)){
            sendChar('A');
        }
    }

	return 0;
}
