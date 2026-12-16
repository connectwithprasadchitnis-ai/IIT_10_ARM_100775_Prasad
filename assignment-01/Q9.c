#include<stdio.h>
void printBinary(int num)
{
    unsigned char a=0x80;
    
    while(a)
    {
       if(num & a)
       printf("1");
       else
       printf("0");
       a>>=1;
    } 
}



int main()
{
    int choice, a, b, result;

    do
    {
        printf("\n--- Bitwise Operations Menu ---\n");
        printf("1. Bitwise AND (&)\n");
        printf("2. Bitwise OR (|)\n");
        printf("3. Bitwise XOR (^)\n");
        printf("4. Bitwise NOT (~)\n");
        printf("5. Left Shift (<<)\n");
        printf("6. Right Shift (>>)\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter two integers: ");
                scanf("%d %d", &a, &b);
                result = a & b;
                printf("Result (Decimal): %d\n", result);
                printf("Result (Binary):  ");
                printBinary(result);
                printf("\n");
                break;

            case 2:
                printf("Enter two integers: ");
                scanf("%d %d", &a, &b);
                result = a | b;
                printf("Result (Decimal): %d\n", result);
                printf("Result (Binary):  ");
                printBinary(result);
                printf("\n");
                break;

            case 3:
                printf("Enter two integers: ");
                scanf("%d %d", &a, &b);
                result = a ^ b;
                printf("Result (Decimal): %d\n", result);
                printf("Result (Binary):  ");
                printBinary(result);
                printf("\n");
                break;

            case 4:
                printf("Enter an integer (or two, applying ~ to first and second): ");
                scanf("%d %d", &a, &b);
                result = ~a;
                printf("~%d -> Decimal: %d | Binary: ", a, result);
                printBinary(result);
                printf("\n");
                result = ~b;
                printf("~%d -> Decimal: %d | Binary: ", b, result);
                printBinary(result);
                printf("\n");
                break;

            case 5:
                printf("Enter integer and shift count: ");
                scanf("%d %d", &a, &b);
                if (b < 0)
                {
                    printf("Shift count should be non-negative.\n");
                    break;
                }
                result = a << b;
                printf("Result (Decimal): %d\n", result);
                printf("Result (Binary):  ");
                printBinary(result);
                printf("\n");
                break;

            case 6:
                printf("Enter integer and shift count: ");
                scanf("%d %d", &a, &b);
                if (b < 0)
                {
                    printf("Shift count should be non-negative.\n");
                    break;
                }
                result = a >> b;
                printf("Result (Decimal): %d\n", result);
                printf("Result (Binary):  ");
                printBinary(result);
                printf("\n");
                break;

            
            default:
                printf("Invalid choice! Please select a valid option.\n");
        }
    } while (choice != 0);

    return 0;
}