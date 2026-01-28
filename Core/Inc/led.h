#ifndef __LED_H
#define __LED_H
#include "stm32f4xx_hal.h"
#include "gpio.h"

void LED_On(uint16_t led);
void LED_Off(uint16_t led);
void LED_Toggle(uint16_t led);

void LED_OnAll(uint16_t leds[], uint8_t size);
void LED_OffAll(uint16_t leds[], uint8_t size);

#endif
