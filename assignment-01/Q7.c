#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    unsigned char a = 0x80;
    int num;

    if (argc < 2)
    {
        printf("Usage: %s <number>\n", argv[0]);
        return 1;
    }

    num = atoi(argv[1]);

    while (a)
    {
        if (num & a)
            printf("1");
        else
            printf("0");
        a >>= 1;
    }
    printf("\n");

    return 0;
}
