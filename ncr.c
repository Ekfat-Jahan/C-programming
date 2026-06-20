#include<stdio.h>
int main()
{
    int i,n,r,m,fact1=1,fact2=1,fact3=1,ncr;
    printf("Enter the value of n & r:");
    scanf("%d %d",&n,&r);
    for(i=1;i<=n;i++)
    {
        fact1=fact1*i;
    }
    for(i=1;i<=r;i++)
    {
        fact2=fact2*i;
    }
    m=(n-r);
    for(i=1;i<=m;i++)
    {
        fact3=fact3*i;
    }
    ncr=fact1/(fact2*fact3);
    printf("ncr=%d",ncr);
    return 0;
}

// using under defined finction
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
    int n,r,ncr;
    printf("Enter the value of n & r:");
    scanf("%d %d",&n,&r);
    ncr=factorial(n)/(factorial(r)*factorial(n-r));
    printf("ncr=%d",ncr);
    return 0;
}

