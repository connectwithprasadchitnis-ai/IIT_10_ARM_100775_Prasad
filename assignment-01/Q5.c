/*Write a function to check whether a given character is an alphabet.
If it is an alphabet:
1. Perform XOR operation with the value 32.
2. Display the resulting character.
3. Observe how uppercase and lowercase characters are converted.*/

#include<stdio.h>
void caseconv(unsigned char c)
{
    printf("Result:%c",c^32);

}
int main()
{
   unsigned char c;
   printf("Enter character:\n");
   scanf(" %c",&c);
   caseconv(c);


    return 0;
}