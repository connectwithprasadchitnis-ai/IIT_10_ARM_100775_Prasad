/*Q6. Swap Two Numbers Using XOR
Write a function to swap two integer variables without using a third
variable.
Use only the XOR (^) operator for swapping.
Display the values before and after swapping.*/
#include<stdio.h>
void swap(int *a,int *b)
{
    *a=*a^*b;
     *b=*b^*a;
     *a=*a^*b;


}
int main()
{
    int a,b;
  printf("Enter two numbers:");
    scanf("%d %d",&a,&b);
     printf("\nnumbers before swapping:\na=%d & b=%d\n",a,b);  
    swap(&a,&b);
     printf("\nnumbers after swapping:\na=%d & b=%d\n",a,b); 
  
    return 0;
}