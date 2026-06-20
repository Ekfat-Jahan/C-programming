// 5^2 +9^2 +15^2 +23^2 +...n^2
/*#include<stdio.h>
#include<math.h>
int main()
{
    int i,n,sum=0,j=4;
    printf("Enter the value of n:");
    scanf("%d",&n);
     i=5;
    while(i<=n)
    {
        sum=sum+pow(i,2);
        i=i+j;
        j=j+2;
    }
    printf("sum is %d",sum);
    return 0;
}

//10000+2000+400+8
#include<stdio.h>
int main()
{
    int i,n,sum=0;
    printf("Enter the value of n:");
    scanf("%d",&n);
    for(i=10000;i>=n;i=i/5)
    {
        sum=sum+i;
    }
    printf("Sum=%d",sum);
    return 0;

}

 //11+13+15+17+...
#include<stdio.h>
int main()
{
    int i,max,min,d,sum=0;
    printf("Enter the maximum number:");
    scanf("%d",&max);
 printf("Enter the minimum number:");
    scanf("%d",&min);
     printf("Enter common difference:");
    scanf("%d",&d);
    for(i=min;i<=max;i=i+d)
    {

        sum=sum+i;
    }
    printf("= %d",sum);
    return 0;

}

//5+15+45+135
#include<stdio.h>
int main()
{
    int i,min,max,r,sum=0;
    printf("Enter the value of minimum number:");
    scanf("%d",&min);
    printf("Enter the value of maximum number:");
    scanf("%d",&max);
    printf("Enter the ratio:");
    scanf("%d",&r);
    for(i=min;i<=max;i=i*r)
    {
        sum=sum+i;
    }
    printf("sum is %d",sum);
    return 0;
}

// npr= n!/(n-r)!
#include<stdio.h>
int main()
{
    int i,n,r,npr,m,fact1=1,fact2=1;
    printf("Enter the value of n & r:");
    scanf("%d %d",&n,&r);
    for(i=1;i<=n;i++)
    {
        fact1=fact1*i;
    }
    m=(n-r);
    for(i=1;i<=m;i++)
    {
        fact2=fact2*i;

    }
    npr=fact1/fact2;
    printf("npr=%d",npr);
    return 0;
}*/

//to find power of any number
#include<stdio.h>
int main()
{
    int i,base,power,result=1;
    printf("Enter the value of base & power:");
    scanf("%d %d",&base,&power);
    for(i=1;i<=power;i++)
    {
        result=result*base;
    }
    printf("The result: %d",result);
    return 0;
}
