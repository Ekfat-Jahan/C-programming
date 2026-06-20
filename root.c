
#include<stdio.h>
#include<math.h>
int main()
{
    int a,b,c;
     float root1,root2;
    printf("Enter the value of a,b & c:");
    scanf("%d %d %d",&a,&b,&c);
   root1=(-b+sqrt(pow(b,2)-4*a*c))/2*a;
    printf("Root1 is %f\n",root1);
    root2=(-b-sqrt(pow(b,2)-4*a*c))/2*a;
    printf("Root2 is %f\n",root2);
    return 0;
}
//using function
#include<stdio.h>
#include<math.h>
float root1(int a,int b,int c)
{
    float root1;
    root1=(-b+sqrt(pow(b,2)-4*a*c))/2*a;
    return root1;
}
float root2(int a,int b,int c)
{
    float root2;
     root2=(-b-sqrt(pow(b,2)-4*a*c))/2*a;
     return root2;
}
int main()
{
    int x,y,z;
    float result;
    printf("Enter the value of x,y & z:");
    scanf("%d %d %d",&x,&y,&z);
    result=root1(x,y,z);
    printf("Root1 is %f\n",result);
    result=root2(x,y,z);
    printf("Root2 is %f\n",result);
    return 0;

}

//root have or not
#include<stdio.h>
#include<math.h>
int main()
{
    int a,b,c;
    float d;
    printf("Enter the value of a,b & c: ");
    scanf("%d %d %d",&a,&b,&c);
    d=pow(b,2)-(4*a*c);
    if(d>=0)
        printf("It has root");
    else
        printf("It has no root");

    return 0;
}


