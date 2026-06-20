#include<stdio.h>
#include<math.h>
int main()
{
    const float pi=3.1416;
    float r,a;
    printf("radius is:");
    scanf("%f",&r);
    a=pi*r*r;
    printf("area is %f",a);
    return 0;
}
