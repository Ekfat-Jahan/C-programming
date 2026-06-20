//odd or even
#include<stdio.h>
int main()
{
    int n;
    printf("Enter the value of n:");
    scanf("%d",&n);

   printf("Even numbers from 1 to %d is:\n",n);
    for(int i=1;i<=n;i++)
    {
        if(evenOdd(i)==1)
        {
            printf("%d\n",i);
        }
    }
    return 0;
}

int evenOdd(int x)
{
    if(x%2==0)
    {
        return 1;
    }

    else
    {
        return 0;
    }
}

//multiplication

#include<stdio.h>
int main()
{
    int num,i;

    printf("Enter a number: ");
    scanf("%d",&num);

    mulplicationTable(num);
    return 0;

}

void mulplicationTable(int x)
{
    int i;
    for(i=1;i<=10;i++)
    {
        int mul=x*i;
        printf("%d*%d = %d\n",x,i,mul);
    }
    return 0;
}


