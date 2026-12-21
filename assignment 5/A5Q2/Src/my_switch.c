/*
 * my_switch.c
 *
 *  Created on: 
 *      Author: kiran_z6dopa8
 */

#include "my_switch.h"

void switch_init()
{
	//Initalize PA0 as input pin for switch
	//enable clock for PORT A -- AHB1ENR
	RCC->AHB1ENR |= BV(0);
	//configure PA0 as input -- MODER
	GPIOA->MODER &= ~( BV(0) | BV(1));
	//configure PA0 as push pull -- OTYPER
	GPIOA->OTYPER &= ~BV(0); 
	//configure PA0 as low speed -- OSPEEDR
	GPIOA->OSPEEDR &= ~( BV(0) | BV(1));
	//configure PA0 as no pull up no pull down -- PUPDR
	GPIOA->PUPDR &= ~( BV(0) | BV(1));
}

int check_switch_press()
{
	
	//check if switch is pressed or not
	return BV(0)& GPIOA->IDR ? 1 : 0 ;
	//return 1 if switch is pressed 
	//return 0 if switch is not pressed
}
