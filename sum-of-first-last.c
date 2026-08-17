#include <stdio.h>

main()
{

    int a, last, first;

    printf("Enter Your Digit:");
    scanf("%d", &a);
    last = a % 10;
        
    do
    {
        a = a / 10; 
    } while (a >= 10);
    first = a + last;
    printf("\nThe sum of first and last digit is : %d ", first);
}