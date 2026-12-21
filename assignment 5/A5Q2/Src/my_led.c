/*
 * my_led.c
 *
 *  Created on: 
 *      Author: kiran_z6dopa8
 */

#include"my_led.h"


void led_init()
{
	//Led Connected to port D
	//Enbale clock for portD
	RCC->AHB1ENR |= BV(3);
	//Select mode o/p
	GPIOD->MODER |=  ( BV(24) | BV(26) | BV(28) | BV(30) );
	GPIOD->MODER &= ~( BV(25) | BV(27) | BV(29) | BV(31) );

	//Select speed (Low)
	GPIOD->OSPEEDR &= ~( BV(25) | BV(27) | BV(29) | BV(31) );
	GPIOD->OSPEEDR &= ~( BV(24) | BV(26) | BV(28) | BV(30) );
	//Select push pull
	GPIOD->OTYPER &= ~( BV(12) | BV(13) | BV(14) | BV(15) );
	//select  no pull up pull down
	GPIOD->PUPDR &= ~( BV(25) | BV(27) | BV(29) | BV(31) );
	GPIOD->PUPDR &= ~( BV(24) | BV(26) | BV(28) | BV(30) );
}

void led_on_pin( uint16_t pin  )
{
	//on the led for given pin
	GPIOD->ODR |= BV(pin);
}

void led_off_pin( uint16_t pin  )
{
	//on the led for given pin
	GPIOD->ODR &= ~BV(pin);
}

