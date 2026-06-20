//largest number among 3 number
#include<stdio.h>
int main()
{
    int a,b,c;
    printf("Enter the value of a,b,c:");
    scanf("%d %d %d",&a,&b,&c);
    if(a>b && a>c)
        printf("Largest number is %d",a);
    else
        if(b>a && b>c)
        printf("Largest number is %d",b);
     else
        if(c>a && c>b)
        printf("Largest number is %d",c);
        return 0;
}

//positive negitive
#include<stdio.h>
int main()
{
    int a1;
    printf("Enter the number:");
    scanf("%d",&a1);
    if(a1=0)
        printf("The number is 0");
    else
    if(a1>0)
    printf("The number is positive");
    else
        if(a1<0)
        printf("The number is negative");
    return 0;
}

