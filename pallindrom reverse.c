#include<stdio.h>
int main()
{
    int num,rem,x,reverse=0;
    printf("Enter the number:");
    scanf("%d",&num);
    x=num;
    while(num!=0)
    {
        rem=num%10;
        reverse=reverse*10+rem;
        num=num/10;
    }
    printf("Reverse is %d\n",reverse);
    if(x==reverse)
    {
        printf("%d is pallindrom number\n",x);
    }
    else
    {
        printf("%d is not pallindrom number\n",x);
    }
    return 0;
}
