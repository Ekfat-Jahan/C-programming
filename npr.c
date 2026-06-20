#include<stdio.h>
int main()
{
    int i,n,r,m,npr,fact1=1,fact2=1;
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

}

//using under defined function
#include<stdio.h>
int factorial(int x)
{
    int i,fact=1;
    for(i=1;i<=x;i++)
    {
        fact=fact*i;
    }
    return fact;
}
int main()
{
    int n,r,npr;
    printf("Enter the value of n & r:");
    scanf("%d %d",&n,&r);
    npr=factorial(n)/factorial(n-r);
    printf("npr=%d",npr);
    return 0;
}
