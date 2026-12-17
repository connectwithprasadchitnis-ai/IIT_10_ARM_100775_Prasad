/*Question 3: Write a Value into Specific Register Bits
Problem Statement
Consider a 32-bit register with an initial value of 0x104A0000.
Write the value 0x52 into bits 8 to 15.
Display the original and modified register values.*/
#include<stdio.h>
#define bv(n) 1<<n
int main()
{

    int reg=0x104A0000;
    int v=0x52;
    reg=reg & ~(bv(8)|bv(9)|bv(10)|bv(11)|bv(12)|bv(13)|bv(14)|bv(15))<<v;
 printf("Reg:%x\n",reg);
    int a=80000000;
     while(a)
    {
       if(reg & a)
       printf("1");
       else
       printf("0");
       a>>=1;
    }
    return 0;
}