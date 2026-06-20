

#include<stdio.h>
int Add_Numbers(int a,int b)
{
    int sum;
    sum=a+b;
    return sum;
}

int Subtract_Number(int a,int b)
{
    int sub;
    sub=a-b;
    return sub;
}
float Division_Number(int a,int b)
{
float quotient;
quotient=(float)a/b;
return quotient;
}
int Product_Number(int a,int b)
{
    int pro;
    pro=a*b;
    return pro;
}
int remainder_Number(int a,int b)
{
    int rem;
    rem=a%b;
    return rem;
}
main()
{
    int x,y,result;
    float result2;
    printf("Enter the value of x and y :");
    scanf("%d%d",&x,&y),
    result=Add_Numbers(x,y);
    printf("Sum is %d\n",result);
    result=Subtract_Number(x,y);
    printf("Difference is %d\n",result);
    result2=Division_Number(x,y);
    printf("Quotient is %f\n",result2);
    result=Product_Number(x,y);
    printf("Product is %d\n",result);
    result=remainder_Number(x,y);
    printf("Remainder is %d\n",result);

}

