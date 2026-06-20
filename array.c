#include<stdio.h>
int main()
{
    int arr[10],i,arrin,revin,temp;
    for(i=0;i<10;i++)
    {
        printf("Enter the %dth element:",i+1);
        scanf("%d",&arr[i]);
    }
    printf("\n");
    revin=0;
    arrin=10-1;
    while(revin<arrin)
    {
       temp=arr[revin] ;
       arr[revin]=arr[arrin];
       arr[arrin]=temp;
       revin++;
       arrin--;
    }
    printf("Reversed array:");
    for(i=0;i<10;i++)
    {
        printf("%d ",arr[i]);
    }
 return 0;

}
