#include <stdio.h>

int poweroftwo(int n)
{
    if (n > 0 && (n & (n - 1)) == 0)
        return 1;
    else
        return 0;
}

int main()
{
    int num;
    printf("Enter a positive number: ");
    scanf("%d", &num);

    if (poweroftwo(num))
        printf("Power of 2\n");
    else
        printf("Not a Power of 2\n");

    return 0;
}