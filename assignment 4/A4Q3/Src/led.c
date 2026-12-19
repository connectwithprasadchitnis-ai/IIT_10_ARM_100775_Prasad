/*
 * led.c
 *
 *  Created on: 17-Dec-2026
 *      Author: kiran_z6dopa8
 */
#include<stm32f4xx.h>

void led_init(void)
{
	//LED Initalisation
			RCC->AHB1ENR |= BV(3);
			GPIOD->MODER |=  ( BV(24)|BV(26)| BV(28)|BV(30));
			GPIOD->MODER &= ~( BV(25)|BV(27)| BV(29)|BV(31));
			GPIOD->OTYPER &= ~(  BV(12)|BV(13)| BV(14)|BV(15)  );
			GPIOD->OSPEEDR &= ~( BV(24)| BV(25)| BV(26)| BV(27)| BV(28)| BV(29)| BV(30)|BV(31));
			GPIOD->PUPDR &= ~( BV(24)| BV(25)| BV(26)| BV(27)| BV(28)| BV(29)| BV(30)|BV(31));

}

void led_on_green()
{
	GPIOD->ODR |= ( BV(12));
}
void led_on_orange()
{
	GPIOD->ODR |= (BV(13));
}
void led_on_blue()
{
	GPIOD->ODR |= ( BV(15));
}
void led_off_all()
{
	GPIOD->ODR &= ~( BV(12)|BV(13)|BV(15));
}
