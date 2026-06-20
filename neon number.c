#include<stdio.h>
int main()
{
    int num,sum=0,sqr,rem;
    printf("Enter a number:");
    scanf("%d",&num);
    sqr=num*num;
    while(sqr!=0)
    {
      rem=sqr%10;
      sum=sum+rem;
      sqr=sqr/10;
    }
    if(num==sum)
        printf("%d is a neon number",num);
    else
        printf("%d is not a neon number",num);
    return 0;
}
