//**Exercise-1**
#include<stdio.h>
#include<math.h>
int main()
{
   int x;
   x=9;
  while(x>=0)
  {
      printf(" %d",x);
      x--;
  }
  printf("\n\n");

  //**Exercise-2**
char alphabet;
for(alphabet='a';alphabet<='z';alphabet++)
{
    printf(" %c",alphabet);
}printf("\n");
char Alphabet;
//printf("Capital Number\n");
for(Alphabet='A';Alphabet<='Z';Alphabet++)
{
    printf(" %c",Alphabet);
}printf("\n\n");

//**Exercise-3**
int n,sum=0;
printf("Enter the value of n:");
scanf("%d",&n);
int y=4;
while(y<=n)
{
  sum=sum+y;
  y=y+7;
}
printf("Sum is: %d\n\n",sum);

//**Exercise-4**int n,sum=0;
int N,sum1=0;
printf("Enter the value of n:");
scanf("%d",&N);
 int p=2;
while(p<=N)
{
  sum1=sum1+pow(p,3);
  p=p+3;
}
printf("Sum is: %d\n\n",sum1);

//**Exwecise-5**
 int i,m,n1;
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
printf("\n");
  return 0;
}

