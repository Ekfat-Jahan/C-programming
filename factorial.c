// do loop
#include<stdio.h.>
int main()
{
    int i,num,fact=1;
    printf("Enter a number:");
    scanf("%d",&num);
    for(i=1;i<=num;i++)
    {
        fact=fact*i;
    }
    printf("%d!=%d\n",num,fact);
    return 0;
}
//while

#include<stdio.h>
int main()
{
   int i,num,fact=1;
   printf("Enter the value of n:");
   scanf("%d",&num);
   i=1;
   while(i<=num)
   {
       fact=fact*i;
       i++;
   }
   printf("%d!=%d",num,fact);

    return 0;
}
