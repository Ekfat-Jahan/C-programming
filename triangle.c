// area of a triangle
#include<stdio.h>
int main()
{
    float base,height,area;
    printf("Enter base:");
    scanf("%f",&base);
    printf("Enter height");
    scanf("%f",&height);
    area=0.5*base*height;
    printf("The area is %f\n",area);
    return 0;
}

/*// valid triangle with sides
#include<stdio.h>
int main()
{
    int a,b,c;
    printf("Enter the value of sides ab,bc &ca:");
    scanf("%d %d %d",&a,&b,&c);
    if((a+b>c)&&(b+c>a)&&(c+a>b))
        printf("This is a valid triangle");
    else
        printf("Invalid triangle");
    return 0;
}

//valid triangle with angle
#include<stdio.h>
int main()
{
    int a,b,c;
    float d;
    printf("Enter the value of angle <a,<b & <c in degree: ");
    scanf("%d %d %d",&a,&b,&c);
    if(a+b+c==180)
        printf("Valid triangle");
    else
        printf("Invalid triangle");

    return 0;
}*/



