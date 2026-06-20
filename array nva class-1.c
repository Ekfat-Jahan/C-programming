#include<stdio.h>
int main()
{
    int x[5];
    for(int i=0;i<=4;i++)
    {
        printf("Enter %dth element:",i+1);
        scanf("%d",&x[i]);
    }
    return 0;
}

//
/* #include<stdio.h>
#include<math.h>
int main()
{
   int number[10],i;
   int sum=0;
   double ave,std;
   for(i=0;i<10;i++)
   {
       printf("%dth number is:",i+1);
       scanf("%d",&number[i]);
       sum=sum+number[i];
   }
   ave=(double)sum/10;
   printf("Average is %lf\n",ave);
   for(i=0;i<10;i++)
   {
       std=std+pow((number[i]-ave),2);
   }
   printf("standard daviation is %lf",sqrt(std/10));
    return 0;
}*/
