/*Question 1: Clear Multiple Bits of a Register
Problem Statement
Consider a 32-bit register with an initial value of 0x00FAFAFA.
Clear bits 8 to 11 of the register.
Display the original and modified register values.
Example*/
#include<stdio.h>
#define bv(n) 1<<n
int main()
{

    int reg=0x00FAFAFA;
    int a=0x800000;
    int num=reg;
    printf("Original num\nHex:%x\nBinary:",num);
    while(a)
    {
       if(num & a)
       printf("1");
       else
       printf("0");
       a>>=1;
    }
    a=0x800000;
    reg=reg & ~(bv(8)|bv(9)|bv(10)|bv(11));
printf("\nResult\nBinary:\n");
    while(a)
    {
       if(reg & a)
       printf("1");
       else
       printf("0");
       a>>=1;
    }
    printf("Hex:%x\n",reg);
    return 0;
}