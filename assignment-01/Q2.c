#include<stdio.h>
void countset(int num)
{
   int count=0;
unsigned char a=0x80; 
while (a)
{
    if(num & a)
       count=count+1;
 a>>=1;

}
printf("total number of set bits (1s):\n%d",count);
}
int main()
{
/*Write a function to count the total number of set bits (1s) in a given
integer.*/

int num;

printf("Enter a number:");
    scanf("%d",&num);
countset(num);

    return 0;
}