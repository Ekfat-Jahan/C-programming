#include<stdio.h>
int main()
{
    int number,even=0,odd=0,rem,x;
    printf("Enter a number:");
    scanf("%d",&number);
    x=number;
    while(number!=0)
    {
        rem=number%10;
        if(rem%2==0)
        even=even+rem;
        else
            odd=odd+rem;
        number=number/10;

    }
    printf("Sum of even number is:%d\n",even);
    printf("Sum of odd number is:%d\n",odd);
    if(even>odd)
        printf("Sum of even number is grestest\n");
    else
        printf("Sum of odd number is grestest\n");
    return 0;



}
