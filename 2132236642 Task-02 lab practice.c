//Write a function(given below) that take 3 integer as parameter and returns the largest number.

#include<stdio.h>
int Max(int x,int y,int z)
{
    int Largest_Number;
    if(x>y && x>z)
        Largest_Number=x;
    else if(y>x && y>z)
        Largest_Number=y;
    else
        Largest_Number=z;
    return Largest_Number;
}
int main()
{
    int x,y,z,result;
    printf("Enter the value of x,y,& z:");
    scanf("%d%d%d",&x,&y,&z);
    result=Max(x,y,z);
    printf("Largest number among the %d,%d & %d is %d.\n\n",x,y,z,result);
    return 0;
}
