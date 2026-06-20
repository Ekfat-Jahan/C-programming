/*#include<stdio.h>
int main()
{
    int i,n,x=0;
    printf("Enter the value of n:");
    scanf("%d",&n);
    for(i=2;i<n;i++)
    {
        if(n%i==0)
        {
            x++;
            break;
        }
    }
    if(x==0)
        printf("%d is prime number\n",n);
    else
        printf("%d is not a prime number\n",n);
    return 0;
}

//prime number between m to n
#include<stdio.h>
int main()
{
    int m,n,i,j;
    printf("Enter the value of m &n:");
    scanf("%d %d",&m,&n);
    for(i=m;i<=n;i++)
    {
        for(j=2;j<=i;j++)
        {
            if(i%j==0)
              break;
        }
        if(i==j)
            printf("%d ",j);
    }
    return 0;
}*/

//prime number using under defined function
#include<stdio.h>
int checkPrime(int x)
{
    int i,y=0;
    //if(x<=1)
       // return 0;
    for(i=2;i<x;i++)
    {
        if(x%i==0)
            {
            return 0;
            }
    }
    return 1;
}
int main()
{
    int n,m;
    printf("Enter number:");
    scanf("%d",&n);
    m=checkPrime(n);
    if(m==0)
        printf("Not a prime number");
    else
        printf("Prime number");

    return 0;
}

/*//prime number between m to n by using user defined function
#include<stdio.h>
int prime(int x)
{
    int i;
    if(x<=1)
        return 0;
    for(i=2;i<x;i++)
    {
        if(x%i==0)
            return 0;
    }
    return 1;
}
int main()
{
    int i,m,n;
    printf("Enter the value of m & n:");
    scanf("%d %d",&m,&n);
    printf("Prime number between %d to %d is:",m,n);
    for(i=m;i<=n;i++)
    {
        if(prime(i)==1)
            printf("%d ",i);
    }
    return 0;

}*/

