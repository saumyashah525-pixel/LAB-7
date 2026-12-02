#include <stdio.h>
void fibonacci(int n)
{
    int a=0,b=1,c;
    for(int i=1;i<=n;i++)
    {
        printf("%d ",a);
        c=a+b;
        a=b;
        b=c;
    }
}
int main()
{
    printf("Fibonacci series for N=5:\n");
    fibonacci(5);
    printf("\n\nFibonacci series for N=10:\n");
    fibonacci(10);
    printf("\n\nFibonacci series for N=15:\n");
    fibonacci(15);
}