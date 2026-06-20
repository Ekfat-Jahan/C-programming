#include<stdio.h>
int main()
{
    int i,m,n1,even;
printf("Enter the value of m:");
scanf("%d",&m);
printf("Enter the value of n:");
scanf("%d",&n1);
for(i=n1;i>=m;i--)
{
    if(i%2==0)
    {
        printf(" %d ",i);
    }
}

/*if (n1%2==0)
{
    even=n1;
}
else
{
    even=n1-1;
}
for(i=even;i>=m;i=i-2)
{
    printf(" %d",i);
}*/

return 0;
}

////
/*int i,m,n1;
printf("Enter the value of m:");
scanf("%d",&m);
printf("Enter the value of n:");
scanf("%d",&n1);
if (m<n)
{
  printf("Even");
}
else
{
    printf("Invalid");
}

for(i=n1;i>=m;i--)
{
    if(i%2==0)
{
        printf(" %d ",i);
}
}
  return 0;
}*/


