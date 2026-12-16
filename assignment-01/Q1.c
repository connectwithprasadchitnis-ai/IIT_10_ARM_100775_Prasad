//Write a C program to accept an integer from the user and display its
//equivalent binary representation using bitwise operators.

#include<stdio.h>
int main()
{
    unsigned char a=0x80;
    int num;
    printf("Enter a number:");
    scanf("%d",&num);
    while(a)
    {
       if(num & a)
       printf("1");
       else
       printf("0");
       a>>=1;
    }

    return 0;
}