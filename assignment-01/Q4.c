/*Write a program to perform the following operations on the nth bit of a
given number:
1. Check whether the nth bit is SET or CLEAR.
Example: - Input: 13 (Binary: 00001101), n = 2 → Output: SET
- Input: 13 (Binary: 00001101), n = 3 → Output: CLEAR
2. Set the nth bit.
Example: - Input: 13 (Binary: 00001101), n = 1 → Output: 15 (Binary: 00001111)
3. Clear the nth bit.
Example: - Input: 13 (Binary: 00001101), n = 0 → Output: 12 (Binary: 00001100)
4. Toggle the nth bit.
Example: - Input: 13 (Binary: 00001101), n = 3 → Output: 5 (Binary: 00000101)
Display the number before and after each operation.
*/

#include<stdio.h>
#define bv(n) 1<<n
int main()
{
    int num;
    int n;
    unsigned char a=0x80;
    unsigned char reg;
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
    a=0x80;
    reg=num;
    printf("\nEnter the value of n:");
    scanf("%d",&n);

    printf("\nnth bit is SET or CLEAR");
    if(reg & (bv(n)))
    printf("\nSET");
    else
    printf("\nCLEAR");

    

    a=0x80;
    reg=num;
    printf("\nSet the nth bit\n");
    reg=reg |(bv(n));
     while(a)
    {
       if(reg & a)
       printf("1");
       else
       printf("0");
       a>>=1;
    }

    a=0x80;
    reg=num;
    printf("\nClear the nth bit\n");
    reg=reg & ~(bv(n));
     while(a)
    {
       if(reg & a)
       printf("1");
       else
       printf("0");
       a>>=1;
    }

    a=0x80;
    reg=num;
    printf("\nToggle the nth bit\n");
    reg=reg^ bv(n);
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
/*status = &
set bit = reg=reg|bv(n)
clear = reg=reg & ~(bv(n))
toggle ^
 */