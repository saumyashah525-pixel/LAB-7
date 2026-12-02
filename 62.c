#include <stdio.h>
int isArmstrong(int num)
{
    int original=num,sum=0,rem,digits=0;
    for(int temp=num;temp>0;temp=temp/10)
        digits++;
    for(int temp=num;temp>0;temp=temp/10)
    {
        rem=temp%10;
        int power=1;
        for(int i=1;i<=digits;i++)
            power=power*rem;
        sum=sum+power;
    }
    return(sum==original);
}
int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    if(isArmstrong(n))
        printf("Number is Armstrong");
    else
        printf("Number is Not Armstrong");
}