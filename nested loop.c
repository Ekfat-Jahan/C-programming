#include<stdio.h>
int main()
{
    int i,j,k;
    for(i=1;i<=2;i++)
    {
        for(j=1;j<=3;j++)
        {
            for(k=1;k<=4;k++)
            {


            printf("%d %d %d\n",i,j,k);
            }
        }
    }
    return 0;
}

/*// 1+ 1/2 +2/3 +3/4 +...n/(n+1)
#include<stdio.h>
int main()
{
    double sum=1,i,n,denom;
    printf("Enter a number:");
    scanf("%lf",&n);

    for(i=1;i<=n;i++)
    {
            denom=i+1;

        sum=sum+(i/denom);
    }

    printf("%lf",sum);

    return 0;
}

// 1/2 -2/3 +3/4 -4/5 +5/6 -....
#include<stdio.h>
int main()
{
    int i,n;
    float sum=0,denom;
    printf("Enter the value of n:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        denom=i+1;
        if(i%2!=0)
        {
            sum=sum+(i/denom);
        }
        if(i%2==0)
        {
            sum=sum-(i/denom);
        }
    }
    printf(" Sum is %lf",sum);

    return 0;
}

// 1/1 + 2/(2^2) + 3/(3^3) +...n/(n^n)
#include<stdio.h>
#include<math.h>
int main()
{
    int i,n;
    float denom,sum=0;
    printf("Enter the value of n:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        denom=pow(i,i);
        sum=sum+(i/denom);

    }
    printf("sum is %lf",sum);
    return 0;
}

// 1/1 +2/(1+2) +3/(1+2+3) + 4/(1+2+3+4)+...
#include<stdio.h>
int main()
{
int i,n;
double sum=0,denom=0;
printf("Enter the value of n:");
scanf("%d",&n);
for(i=1;i<=n;i++)
{
    denom=denom+i;
    sum=sum+(i/denom);
}
printf("Sum is %lf",sum);
return 0;
}

// 1/1! + 2/2! + 3/3! +.....
#include<stdio.h>
int main()
{
    int i,n;
    double sum=0,denom=1;
    printf("Enter the value of n:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        denom=denom*i;
        sum=sum+(i/denom);
    }
    printf("Sum is %lf",sum);
    return 0;
}*/




