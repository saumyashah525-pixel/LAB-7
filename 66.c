#include <stdio.h>
int fact(int n)
{
    int f=1;
    for(int i=1;i<=n;i++)
        f=f*i;
    return f;
}
int ncr(int n,int r)
{
    return fact(n)/(fact(r)*fact(n-r));
}
int main()
{
    int n,r;
    printf("Enter n and r: ");
    scanf("%d%d",&n,&r);
    printf("nCr = %d",ncr(n,r));
}