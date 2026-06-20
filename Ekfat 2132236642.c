// ** task-01**
#include<stdio.h>
#include<math.h>
int main()
{
    int x,t;
    printf("Enter the value of x: ");
    scanf("%f",&x);
    t=pow(5*x,3)-pow(4*x,2)+sqrt(x)+3;
    printf("The result is %f\n\n\n\n\n",t);
    //**task-2**
    int a,b,c;
    double l1,l2;
    printf("Enter the value of a,b & c:");
    scanf("%d %d %d",&a,&b,&c);
    l1=(-b+sqrt(pow(b,2)-4*a*c))/(2*a);
    printf("The value of x1 is %lf\n",l1);
    l2=(-b-sqrt(pow(b,2)-4*a*c))/(2*a);
    printf("The value of x2 is %lf\n\n\n\n",l2);

    //**task-3**
    // 3-a
    float m,v1;
    printf("Enter the value:");
    scanf("%f",&m);
    v1=pow(m,3);
    printf("The volume of a cube is %f\n\n",v1);
    // 3-b
    float d,h,v2;
    float const pi=3.1416;
    printf("Enter the diameter and height:");
    scanf("%f %f",&d,&h);
    v2=pi*pow(d/2,2)*h;
    printf("The volume of a cylinder is %f\n\n\n\n",v2);

    //**task-4**
    //devided x/y
    int e,g,remainder;
    double quotient;
    printf("Enter the value of x and y :");
    scanf("%d %d",&e,&g);
    quotient=(double)e/g;
    remainder=e%g;
    printf("quotient of x/y is %lf and remainder is %d\n",quotient,remainder);
    // devided y/x
    quotient=(double)g/e;
    remainder=g%e;
    printf("After deviding y/x quotient is %lf and remainder is %d\n\n\n\n",quotient,remainder);

    //**task-5**
    float C,F;
    printf("Enter a value :");
    scanf("%f",&C);
    F=(9*C+160)+32;
    printf("The result is %f\n\n\n\n",F);
    //**task-6**
    int n,i,sum;
    printf("Enter the value of n=");
    scanf("%d",&n);
    sum=0;
    for(i=1;i<=n;i++)
    {
     printf("%d",i);
     sum=sum+i;
    }
     printf("sum is= %d\n\n\n\n",sum);

     //**task-7**
     int p,q,sum1;
     printf("Enter the value of n=");
     scanf("%d",&p);
     sum1=0;
     for(q=1;q<=p;q++)
     {
         sum1=sum1+pow(q,2);
     }
     printf("sum=%d\n",sum1);









    return 0;






}
