#include<stdio.h>
int main()
{
     int x;
     printf("Enter the value of x:");
     scanf("%d",&x);
     int i=1;
    while(i<=10)
    {
        printf("%d*%d=%d\n ",x,i,i*x);
        i++;
    }
    //odd number
     int z;
    z=1;
    while(z<=100)

    {
       printf("\t%d",z);
       z+=2;
    }
    //write 1-10

    return 0;
}
