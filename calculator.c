//calculator(switch)
#include<stdio.h>
int main()
{
    int a,b,sum,sub,pro,rem;
    float div;
    char ch;
    printf("Enter the largest number:");
    scanf("%d",&a);
    printf("Enter the smallest number:");
    scanf("%d",&b);
    printf("Enter the sign: ");
    scanf(" %c",&ch);
    switch(ch)
    {
    case '+':
        {
            sum=a+b;
            printf("Summation of %d+%d=%d",a,b,sum);
            break;
        }
        case '-':
             {
            sub=a-b;
            printf("Subtraction of %d-%d=%d",a,b,sub);
            break;
            }
        case '*':
             {
            pro=a*b;
            printf("product of %d*%d=%d",a,b,pro);
            break;
            }
        case '/':
             {
            div=(float)a/b;
            printf("quotient of %d/%d=%f",a,b,div);
            break;
        }
        case '%':
             {
            rem=a%b;
            printf("remainder of %d%%d=%d",a,b,rem);
            break;
        }
        default:
            {
                printf("Invalid");
            }
    }
    return 0;
}

//function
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
    return 0;

}

//x er namota
#include<stdio.h>
int main()
{
    int i,count=1;
    i=5;
    while(count<=10)
    {
        printf("%d*%d=%d\n",i,count,i*count);
        count++;
    }
    return 0;
}



