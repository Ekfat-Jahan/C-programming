#include <stdio.h>
main()
{
    float r,h,v;
    printf("Enter the value of radius and height:");
    scanf("%f,%f",&r,&h);
    v=3.14159*r*r*h;
    printf("Enter the volume of cylinder:%2f\n",v);
    return 0;
}
