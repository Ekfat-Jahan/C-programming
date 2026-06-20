// 1 2 3 4 5....
//do loop
#include<stdio.h>
int main()
{
    int i,num;
    printf("Enter the value of n:");
    scanf("%d",&num);
    for(i=1;i<=num;i++)
    {
        printf(" %d",i);
    }
    return 0;
}
//while loop
#include<stdio.h>
int main()
{
    int i,num;
    printf("Enter the value of n:");
    scanf("%d",&num);
    i=1;
    while(i<=num)
    {
        printf(" %d",i);
        i++;
    }
    return 0;
}


//10 9 8 7 6 5 4 3 2 1(reverse order)

//for loop
#include<stdio.h>
int main()
{
    int i,num;
    printf("Enter the value of number:");
    scanf("%d",&num);
    for(i=10;i>=num;i--)
    {
        printf(" %d",i);
    }
    return 0;
}

//while loop
#include<stdio.h>
int main()
{
    int i=10;
    while(i>=1)
    {
        printf(" %d",i);
        i--;
    }
    return 0;

}

