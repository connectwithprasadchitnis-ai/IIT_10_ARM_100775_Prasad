/*Question 2: Read a Bit Field from a Register
Problem Statement
Consider a 32-bit register with an initial value of 0x104A0FCA.
Extract the value of bits 19 to 24.
Store the extracted value in a separate variable.
Display the extracted value*/
#include<stdio.h>
#define bv(n) 1<<n
int main()
{

    int reg =0x104A0FCA;
    int v;
    int mask=0x3F;
    v=reg >> 19 & mask;
    printf("Extracted value:%x\n",v);
    int a=80;
     while(a)
    {
       if(v & a)
       printf("1");
       else
       printf("0");
       a>>=1;
    }


    return 0;
}