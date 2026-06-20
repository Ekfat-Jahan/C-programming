#include<stdio.h>
int main()
{
     int i,n,even=0,odd=0;
    printf("Enter the number:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        if(i%2==0)
            even=even+i;
        else
            odd=odd+i;

    }
    printf("sum=%d\n" ,odd-even);
    ////
     int i,j,k,l;
    for(i=0;i<3;i++)
{
	for(j=0;j<4;j++)
	{
   for(k=0;k<5;k++)
   {
    for(l=k+1;l<6;l++)
    {
     printf("i=%d j=%d k=%d l=%d\n",i,j,k,l);
	}
	}
	}
}

    //

   return 0;
}


