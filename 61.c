#include <stdio.h>
int isPalindrome(int num)
{
    int original, reverse = 0, rem;
    original = num;
    while(num > 0)
    {
        rem = num % 10;
        reverse = reverse * 10 + rem;
        num = num / 10;
    }
    if(original == reverse)
        return 1;
    else
        return 0;
}
int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if(isPalindrome(n))
        printf("Number is Palindrome");
    else
        printf("Number is Not Palindrome");
}
