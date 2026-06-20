

#include<stdio.h>
#include<math.h>
int Add_Numbers(int x,int y,int z)
{
    int sum;
    sum=x+y+z;
    return sum;
}
int Root_1(int x,int y,int z)
{
    int root;
    root=(-y+sqrt(pow(y,2))-(4*x*z))/(2*x);//a^2+b^2+c^2...finding root
    return root;
}
main()
{
    int a=1;
    int b=5;
    int c=1;
    int result;
    result=Add_Numbers(a,b,c);
    printf("Result=%d\n\n",result);
    result=Root_1(a,b,c);
    printf("Root=%d\n\n",result);
    return 0;
}
