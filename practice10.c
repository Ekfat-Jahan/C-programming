//area of circle
#include<stdio.h>
#include<math.h>
#define pie 3.1416
int main()
{
    float r,a;
    printf("The radius of circle is:");
    scanf("%f",&r);
    a=pie*pow(r,2);
    printf("Area is %f\n",a);
    return 0;
}
