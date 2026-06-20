/*#include<stdio.h>
int main()
{
    int i,num,rem,sum=0;
    printf("Enter a number:");
    scanf("%d",&num);
    for(i=1;i<num;i++)
    {
      rem=num%i;
      if(rem==0)
      {
          sum=sum+i;
      }
    }
    if(num==sum)
        printf("Perfect number");
    else
        printf("Not a perfect number");
    return 0;
}*/

//perfect number between a range
#include<stdio.h>
int main()
{
    int m,n,i,j,sum,rem;
    printf("Enter the value of m & n:");
    scanf("%d %d",&m,&n);
    for(i=m;i<=n;i++)
    {
        sum=0;
        for(j=1;j<i;j++)
        {
            rem=i%j;
            if(rem==0)
            {
                sum=sum+j;
            }
        }

        if(i==sum)
            printf("%d ",i);
    }

    return 0;

}

