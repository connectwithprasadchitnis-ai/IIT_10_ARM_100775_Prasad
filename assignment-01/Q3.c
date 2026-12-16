/*Write a function to check whether a given integer is even or odd using
the bitwise AND (&) operator.
*/
#include<stdio.h>
void evenodd(int num)
{
    unsigned char a=0x01;
    if(num & a )
    printf("\n odd number");
    else
    printf("\n even number");

}
int main()
{
int num;

printf("Enter a number:");
    scanf("%d",&num);
    evenodd(num);
    return 0;
}