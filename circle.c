
// area of circle
#include<stdio.h>
#include<math.h>
#define pie 3.1416
int main()
{
    float r,a;
    printf("Enter the radious of circle:");
    scanf("%f",&r);
    a=pie*pow(r,2);
    printf("the area is %f\n",a);
    return 0;
}

// diameter,circumference and area of a circle
 #include<stdio.h>
 #include<math.h>
 #define pi 3.1416
 int main()
 {
    float rad,diameter,circumference,area;
    printf("Enter the value of radius:");
    scanf("%f",&rad);
    diameter=2*rad;
    printf("Diameter is:%f\n",diameter);
    circumference=2*pi*rad;
    printf("Circumference is:%f\n",circumference);
    area=pi*pow(rad,2);
    printf("Area is:%f\n",area);
    return 0;
 }
