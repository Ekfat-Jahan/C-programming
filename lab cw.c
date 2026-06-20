
#include<stdio.h>

int reverse(int num)
{
int rev=0,rem;
while(num!=0)
    {
    rem=num%10;
    rev=10*rev+rem;
    num=num/10;
    }

return rev;
}
int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d",&num);


   printf("Reverse of %d is: %d",num,reverse(num));

   return 0;
}
