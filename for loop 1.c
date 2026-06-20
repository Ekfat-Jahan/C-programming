#include<stdio.h>
int main()
{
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
return 0;
}
