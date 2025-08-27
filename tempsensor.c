
/**
 * Made by: Greg Valijan
 * Last Edit: 05/13/2025
 * tempsensor.c
 */

#include "tm4c123gh6pm.h"

#define PIN5_HI                 (1 << 5);
#define PORTB                   (1 << 1);

void sensor_config();

void sensor_config()
{
    SYSCTL_RCGCGPIO_R       |=  PORTB;                 // Clock Gating Port B
    GPIO_PORTE_DIR_R        &= ~PIN5_HI;               // PB5 as input
    GPIO_PORTE_DEN_R        |=  PIN5_HI;               // PB5 Digital Function Enable
}
