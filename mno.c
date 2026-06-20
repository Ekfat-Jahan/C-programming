#include<stdio.h>
int main()
{
    int x[20],i,big=0,small=0;
    big =x[0];
    small=x[0];
  for(i=1;i<20;i++)
    {
        printf("Enter the %dth element:",i);
        scanf("%d",&x[i]);
	if(x[i]>big)
		big=x[i];
    else
        if(x[i]<small)
        small=x[i];

}
printf("Biggest number is=%d\n",big);
printf("Lowest number is=%d\n",small);
return 0;
}
