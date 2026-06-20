#include <stdio.h>
#define kms_per_mile 1.609
int main()
{
    float miles,kms;
    printf("Enter the distance in miles:");
    scanf("%f",&miles);
    kms=1.609*miles;
    printf("The equals %6.3f\n",kms);
    return 0;
}
