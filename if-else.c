//Largest number among 2 number
#include<stdio.h>
int main()
{
    int a,b;
printf("Enter the number of a & b:");
    scanf("%d %d",&a,&b);
    if(a>b)
        printf("Largest number is %d\n",a);
    else
        printf("Largest number is %d\n",b);
    return 0;
}

//positive-negative
#include<stdio.h>
int main()
{
    int a1;
    printf("Enter the value:");
    scanf("%d",&a1);
    if(a1>=0)
        printf("The number is positive");
    else
        printf("The number is negative");
    return 0;

}
//pass-fail
#include<stdio.h>
int main()
{
    int b1;
    printf("Enter the number:");
    scanf("%d",&b1);
    if(b1>=33)
        printf("You are pass");
    else
        printf("you are fail");
    return 0;
}
//quiz
#include<stdio.h>
int main()
{
    int a2;
    printf("Enter the value:");
    scanf("%d",&a2);
    if(a2>=5)
        printf("Please take another quiz");
    else
        printf("Please keep this quiz");
    return 0;
}
