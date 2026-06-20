#include<stdio.h>
#include<math.h>
double roundNumber(double x, int y)
{
    int a,b,c;
    a=x*pow(10,y);
    b=x*pow(10,y+1);
    c=b%10;
    if(c>=5)
    {
        a=a+1;
    }
    return (a/pow(10,y));
}
int main()
{
  double num;
  int x;
  printf("Enter a fractional number:") ;
  scanf("%lf",&num);
    printf("How many digit you want to count after decimal digit:");
    scanf("%d",&x);
    printf("%lf after %d decimal point:%lf",num,x,roundNumber(num,x));
    return 0;
}

//integer round number
#include<stdio.h>
int round1(float n)
{
    int i=n;
    if(n-i>=0.5) return i+1;
    else return i;
}
int main()
{
    float n;
    printf("Enter a number:");
    scanf("%f",&n);
    int s=round1(n);
    printf("%d",s);
    return 0;
}
