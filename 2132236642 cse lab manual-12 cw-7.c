// Exercise-1
//diameter,circumference,area of circle
#include<stdio.h>
#define pi 3.1416
double diameter(double r)
{
    return 2*r;
}
double  circumference(double r)
{
    return 2*pi*r;
}
double area(double r)
{
    return pi*r*r;
}
int main()
{
    double rad;
    printf("Enter the value of radius:");
    scanf("%lf",&rad);
    printf("Diameter is:%lf\n",diameter(rad));
    printf("Circumference is:%lf\n",circumference(rad));
    printf("Area is:%lf\n",area(rad));
    return 0;
}

// Exercise-2
// 1^2+2^2+3^2+.....+N^2
#include<stdio.h>
int Add_sqarenumbers(int n)
{
    int i,sum=0;
    for(i=1;i<=n;i++)
    {
        sum=sum+(i*i);
    }
    return sum;
}
int main()
{
    int number;
    printf("Enter the value of number:");
    scanf("%d",&number);
    printf("Sum is:%d",Add_sqarenumbers(number));
    return 0;
}

// Assignment-1
// 1/1! +2/2! +3/3!+....+ 1/n!
#include<stdio.h>
int factorial(int x)
{
    int i,fact=1;
    for(i=1;i<=x;i++)
    {
        fact=fact*i;
    }
    return fact;
}
double add_numbers(int y)
{
    int i;
    double sum=0;
    for(i=1;i<=y;i++)
    {
        sum=sum+(float)i/factorial(i);
    }
    return sum;
}
int main()
{
    int number;
    printf("Enter the value of number:");
    scanf("%d",&number);
    printf("Sum is:%lf",add_numbers(number));
    return 0;
}

// Assignmrnt-2
// power function
#include<stdio.h>
int calculate_power(int x,int y)
{
    int i,mul=1;
    for(i=1;i<=y;i++)
    {
        mul=mul*x;
    }
    return mul;
}
int main()
{
    int a,b,result;
    printf("Enter the value of a & b:");
    scanf("%d %d",&a,&b);
    result=calculate_power(a,b);
    printf("%d to the power %d is:%d",a,b,result);
    return 0;
}

//Assignment-3
// 1+r +r^2+r^3+....+r^n
int power(int x,int y)
{
    int i,mul=1;
    for(i=1;i<=y;i++)
    {
        mul=mul*x;
    }
    return mul;
}
int series(int a,int b)
{
    int i,sum=1;
    for(i=1;i<=b;i++)
    {
        sum=sum+power(a,i);
    }
    return sum;
}
int main()
{
    int r,n;
    printf("Enter the value of r & n:");
    scanf("%d %d",&r,&n);
    printf("Sum is:%d",series(r,n));
    return 0;
}

// Assignment-4
//reverse number
#include<stdio.h>

int reverse(int num)
{
int rev=0,rem;
while(num!=0)
    {
    rem=num%10;
    rev=10*rev+rem;
    num=num/10;
    }

return rev;
}
int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d",&num);


   printf("Reverse of %d is: %d",num,reverse(num));

   return 0;
}
// Assignment-5
#include<stdio.h>
double round(double num,int n)
{
    double x=(int)(num*pow(10,n)+.5);
    return x/pow(10,n);
}
int main()
{
    double num;
    int n;
     printf("Enter  the value of float number:");
      scanf("%lf",&num);
     printf("Enter  the value of integer number:");
    scanf("%d",&n);

    printf("Round value is:%lf\n",round(num,n));
    return 0;

}










