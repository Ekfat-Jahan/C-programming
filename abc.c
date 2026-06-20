//5+15+45+135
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
    for(i=min;i<=max;i=i*d)
    {

    if(i*3>max)
    {
        printf("%d=",i);
    }

    else
    {
        printf("%d+",i);
    }

        sum=sum+i;
    }
    printf("%d",sum);
    return 0;

}
