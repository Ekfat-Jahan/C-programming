//odd
//using loop
#include<stdio.h>
int main()
{
    int i,num;
    printf("Enter the value of n:");
    scanf("%d",&num);
    for(i=1;i<=num;i=i+2)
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
    printf("Enter the value of number:");
    scanf("%d",&num);
    i=1;
    while(i<=num)
    {
       printf(" %d",i);
       i+=2;
    }
    return 0;
}

////Even
//using for loop
#include<stdio.h>
int main()
{
    int i,num;
    printf("Enter the value of number:");
    scanf("%d",&num);
    for(i=1;i<=num;i++)
    {
        if(i%2==0)
            printf(" %d",i);
    }
    return 0;
}

//while loop
#include<stdio.h>
int main()
{
    int i,num;
    printf("Enter the value of number:");
    scanf("%d",&num);
    i=1;
    while(i<=num)
    {

        if(i%2==0)
        {
          printf(" %d",i);
        }
        i++;

    }
    return 0;
}
