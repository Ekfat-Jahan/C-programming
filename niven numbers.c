// niven or harshad number
/*#include<stdio.h>
int main()
{
    int num,n,digit,sum=0;
    printf("Enter the number:");
    scanf("%d",&num);
    n=num;
    while(n!=0)
    {
        digit=n%10;
        sum=sum+digit;
        n=n/10;
    }
   printf("The sum of digit is %d\n",sum);
    if(num%sum==0)
    {
        printf("%d is niven number",num);
    }
    else
    {
        printf("%d is not a niven number",num);
    }
    return 0;
}*/

// niven number in a series
#include<stdio.h>
int check_niven(int num)
{
    int sum=0,digit,temp;
    temp=num;
    while(num!=0)
    {
        digit=num%10;
        sum=sum+digit;
        num=num/10;
    }
    return temp%sum==0;
}
int main()
{
    int n,i;
    printf("Enter the number:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
      if(check_niven(i))
      {
          printf("%d  is niven number",i);
      }
    }
    return 0;
}

