#include <stdio.h>
void checkEvenOdd(int num)
{
    if(num % 2 == 0)
        printf("%d is an Even number.", num);
    else
        printf("%d is an Odd number.", num);
}

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    checkEvenOdd(n);
}