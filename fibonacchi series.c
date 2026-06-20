#include<stdio.h>
int main()
{
    int x1,x2,fib,i,term;
    x1=0,x2=1;
    printf("Enter the term:");
    scanf("%d",&term);
    printf("Fibonacchi of %dth term:%d %d ",term,x1,x2);
    for(i=3;i<=term;i++)
    {
        fib=x1+x2;
        x1=x2;
        x2=fib;
        printf("%d ",fib);
    }
    return 0;
}
