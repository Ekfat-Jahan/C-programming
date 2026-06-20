
#include<stdio.h>
//#include<math.h>
double pow(double x,double y)
{
  double i,mul=1;

  for(i=1;i<=y;i++)
  {
      mul=mul*x;
  }
  return mul;
  }

double sum1(double t,double s)
{
    double i,sum=0;
    //t=log2(128);
    for(i=1;i<=s;i++)
    {
        sum=sum+3*pow(t,i);
    }
    return sum;

}
int main()
{
double a,b,result;
printf("Enter the value of a b:");
scanf("%lf %lf",&a,&b);
result=sum1(a,b);
printf("Sum1 is %lf",sum1);
return 0;
}




