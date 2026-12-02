#include <stdio.h>
void exchange(int x,int y)
{
    int temp;
    temp=x;
    x=y;
    y=temp;
    printf("After interchange:\n");
    printf("x=%d\n",x);
    printf("y=%d\n",y);
}
int main()
{
    int x,y;
    printf("Enter two numbers: ");
    scanf("%d%d",&x,&y);

    exchange(x,y);
}