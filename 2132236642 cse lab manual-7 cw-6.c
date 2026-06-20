//**Exercise-1**
#include<stdio.h>
#include<math.h>
int main()
{
    int i,age,count=0;
    i=1;
    while(i<=15)
    {
        printf("Enter the age of %d person:\n",i);
        scanf("%d",&age);
        i++;
        if(age>=40 && age<=60)
            count++;
        else
            continue;
    }
    printf("Number of person  between 40 to 60 are: %d\n\n",count);


//**Exercise-2**
// a^2 -(a-1)^2 +(a-2)^2 -(a-3)^2 +(a-4)^2-......+_ 1
int j,a,sum=0;
printf("enter the value of a:");
scanf("%d",&a);
for(j=0;j<=a;j++)
{
    if(j%2==0)
    {
        sum=sum+pow((a-j),2);
    }
    else
    {
        sum=sum-pow((a-j),2);
    }
}
printf("The sum is: %d\n\n",sum);

//*Exercise-3**
/*1
  2
  1 3
  2 4
  1 3 5
  2 4 6 */

   int m,n,o,row1;

    printf("Enter the number of row: ");
    scanf("%d",&row1);

    for(m=1;m<=row1;m++)
    {
        for(n=1;n<=m;n++)
            {
                if(n%2==0&&m%2==0)
                {
                    printf("%d ",n);
                }

                else if(n%2!=0&&m%2!=0)
                {
                    printf("%d ",n);
                }
            }

            printf("\n\n");
    }

//**Exercise-4**
//Fibonacchi series:0 1 1 2 3 5 8 13 21
int x1,x2,fib,k,n1;
x1=0;
x2=1;
printf("Enter a number:");
scanf("%d",&n1);
printf("Fibonacchi series:");
for(k=3;k<=n1;k++)
{
    fib=x1+x2;
    printf(" %d",fib);
    x1=x2;
    x2=fib;
    //printf("\n");
}
printf("\n\n");
//printf("Fibonacchi series:%d",fib);

 //**Exercise-5**

/*        *
         ***
        *****
       ******* */

int totalRow,row,space,symbol;
printf("Enter the row number:");
    scanf("%d",&totalRow);
    for(row=1;row<=totalRow;row++)
    {
        //print spaces
        for(space=1;space<=(totalRow-row);space++)
        {
            printf(" ");
        }
        //printf symbol
        for(symbol=1;symbol<=((2*row)-1);symbol++)
        {
            printf("*");
        }

        printf("\n");
    }

return 0;
}


