#include<stdio.h>
int main()
{
    float x,y,sum,division,multiplication,minus;
    printf("Enter the first value of the number:");
    scanf("%f",&x);
    printf("Enter the second value of the number:");
    scanf("%f",&y);
    sum=x+y;
    printf("the sum is: %f",sum);
    division=x/y;
    printf("Enter the result: %f",division);
    multiplication=x*y;
    printf("the result is:  %f",multiplication);
    minus=y-x;
    printf("enter the value: %f",minus);
    return 0;
}
