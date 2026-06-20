/*#include<stdio.h>
int main()
{
   ///1+2+3+4+5+....+n
    int n=10;
    int sum=0;
    for(int i=1;i<=n;i++) sum=sum+i;
    printf("%d\n",sum);

    //1-2+3-4+5-6...(+-)n
     for(int i=1;i<=n;i++)
     {
         if(i%2!=0) sum=sum+i;
         else sum-=i;
     }
      printf("%d\n",sum);

      //Lab 07 (2)
      sum=0;
      int a=10;
      int j=0;
      for(int i=a;i>=1;i--)
      {
          sum=sum+pow(a-j,2);j++;
      }

      // (1/1)^2 +(1/2)^2 +(1/3)^2+(1/4)^2
      float sum=0;
      for(int i=1;i<=n;i++)
      {
          sum=sum+1/pow(i,2);
      }

      //a=7^n+2 where n is my input and n>=0
      sum=0;
      for(int i=0;i<=a;i++)
      {
          a=7^i+2;
          sum=sum+pow(a-i,2);
      }

      //1 1 2 3 5 8 13....
      int x=0,y=1,z,n;
      printf("%d %d",x,y);
      for(int i=0;i<=n;i++)
      {
         z=x+y;
          printf("%d ",z);
          x=y;
          y=z;
      }
 return 0;
}*/

//function
#include<stdio.h>
void oddEven(int n)
{
    if(n%2) printf("odd\n");
    else printf("Even\n");

}
int series(int n)
{
   int sum=0;
    for(int i=1;i<=n;i+=2)
    sum+=i;
    return sum;

}
int main()
{
    int a;
    int x=series(a);
    scanf("%d",&a);
    //if(n%2) printf("odd\n");
    //else printf("Even\n");
    oddEven(a);
    printf("%d\n",series(a));
    return 0;
}
