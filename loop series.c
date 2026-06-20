// 1+2+3+....+n
#include<stdio.h>
int main()
{
  int i,num,sum=0;
  printf("Enter the value of number:");
  scanf("%d",&num) ;
  for(i=1;i<=num;i++)
  {
      sum=sum+i;
  }
      printf("Sum is %d",sum);
  return 0;
}

//1^3+2^3+3^3+.....+n^3

#include<stdio.h>
#include<math.h>
int main()
{
    int i,num,sum=0;
    printf("Enter the value of number:");
    scanf("%d",&num);
    for(i=1;i<=num;i++)
    {
        sum=sum+pow(i,3);
    }
    printf("Sum is %d",sum);
    return 0;
}

//1-2+3-4+5-6+.....
#include<stdio.h>
int main()
{
    int i,num,even=0,odd=0;
    printf("Enter the value of number:");
    scanf("%d",&num);
    for(i=1;i<=num;i++)
    {
        if(i%2!=0)
        {
            odd=odd+i;
        }
        if(i%2==0)
        {
            even=even+i;
        }
    }
        printf("Sum is %d",odd-even);

    return 0;
}


