// miles to kms
#include<stdio.h>
#define kms_per_miles 1.609
int main()
{
    float miles,kms;
    printf("Enter the distance in miles:");
    scanf("%f",&miles);
    kms=kms_per_miles*miles;
    printf("The equals %f\n",kms);
    return 0;
}
