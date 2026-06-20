#include<stdio.h>
#include<math.h>
#define pie 3.1416
int main()
{
    float r,a;
    printf("Enter the radius of circle:");
    scanf("%f",&r);
    a=pie*pow(r,2);
    printf("The area is %f\n",a);
    return 0;
}
