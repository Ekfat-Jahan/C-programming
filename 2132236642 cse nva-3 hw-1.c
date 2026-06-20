//**assignment-1**
#include<stdio.h>
int main()
{
    int a,b,c;
    printf("Enter the value of a,b&c:");
    scanf("%d%d%d",&a,&b,&c);
    if((a>b)&&(a>c))
        printf("The maximum number is %d\n\n",a);
    else if((b>a)&&(b>c))
        printf("The maximum number is %d\n\n",b);
      else
         printf("The maximum number is %d\n\n",c);

//**assignment-2**
    int z;
    printf("The value of a number is:");
    scanf("%d",&z);
    if(z>0)
        printf("The number is positive\n\n");
    else if(z<0)
        printf("The number is negative\n\n");
    else
        printf("The number is 0\n\n");

//**assignment-3**
     int x,y;
     printf("Enter the value of x&y:");
     scanf("%d%d",&x,&y);
     if(x<y)
        printf("Up\n\n");
     else if(x>y)
        printf("Down\n\n");
     else if(x==y)
        printf("Equal\n\n");
     else
        printf("Containing the word error\n\n");

//**assignment-4**
int p,q,r;
printf("Enter the value of p,q & r:");
scanf("%d%d%d",&p,&q,&r);
if((p>=q)&&(p>=r))
    if(q>=r)
      printf("In ascending order:%d %d %d\n\n",r,q,p);
    else
      printf("In ascending order:%d %d %d\n\n",q,r,p);
else if((q>=p)&&(q>=r))
    if(p>=r)
      printf("In ascending order:%d %d %d\n\n",r,p,q);
    else
       printf("In ascending order:%d %d %d\n\n",p,r,q);
else if((r>p)&&(r>q))
    if(p>=q)
       printf("In ascending order:%d %d %d\n\n",q,p,r);
    else
       printf("In ascending order:%d %d %d\n\n",p,q,r);

//**Assignment-5**
    int day, month, year,D,M,Y;
    printf("Enter a date(day/month/year): ");
    scanf("%d %d %d",&day,&month,&year);

    D=day;
    M=month;
    Y=year;

    if(month==1||month==3||month==5||month==7||month==8||month==10||month==12)
    {
        if(day==31)
        {
            D=1;
            if(month==12)
            {
                M=1;
                Y++;
            }
            else
            {
                M++;
            }
        }
        else
        {
            D++;
        }
    }

    else if(month==2)
    {
        if(day==28)
        {
                D=1;
                M++;
        }
           else if(year%400==0)
            {
                D++;
            }

            else if(year%4==0&&year%100!=0)
            {
                D++;
            }
        else
        {
            D++;
        }
    }

    else
    {
        if(day==30)
        {
            D=1;
            M++;
        }
        else
        {
            D++;
        }
    }

    printf("\"Date following %d:%d:%d is %d:%d:%d\"\n\n",day,month,year,D,M,Y);





    return 0;
}
