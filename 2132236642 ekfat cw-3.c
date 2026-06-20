//*exercise-1*
#include<stdio.h>
#include<math.h>
int main()
{
    int m;
    printf("Enter a number of month:");
    scanf("%d",&m);
    switch(m)
    {
    case 1:
        printf("This month is 31 days\n\n");
        break;
    case 2:
        printf("This month is 28 days\n\n");
        break;
    case 3:
        printf("This month is 31 days\n\n");
        break;
    case 4:
        printf("This month is 30 days\n\n");
        break;
    case 5:
        printf("This month is 31 days\n\n");
        break;
    case 6:
        printf("This month is 30days\n\n");
        break;
    case 7:
        printf("This month is 31 days\n\n");
        break;
    case 8:
        printf("This month is 31 days\n\n");
        break;
    case 9:
        printf("This month is 30 days\n\n");
        break;
    case 10:
        printf("This month is 31 days\n\n");
        break;
    case 11:
        printf("This month is 30 days\n\n");
        break;
    case 12:
        printf("This month is 31 days\n\n");
        break;
    default:
        printf("Invalid\n\n");
    }

    //**task-2**
    int age;
    printf("Enter your age:");
    scanf("%d",&age);
    if((age>=25)&&(age<=45))
        printf("you are eligible to work in Bkash\n\n");
    else if(age<25)
        printf("You are too young to work in Bkash\n\n");
    else if(age>45)
        printf("you are too old to work in Bkash\n\n");

    //**task-3**
    int N;
    printf("Enter a number:");
    scanf("%d",&N);
    if(N%2==0 && N%5==0)
        printf("Invalid number\n\n");
    else if(N%2==0)
        printf("Valid\n\n");
    else if(N%5==0)
        printf("Valid number\n\n");

    //**task-4**
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
    if ((n%5==0)&&(n%11==0))
        printf("This number is multiple by both 5 & 11\n\n");
    else if(n%5==0)
        printf("This number is multiple by only 5\n\n");
    else if(n%11==0)
        printf("This number is multiple by 11 only\n\n");
    else
        printf("Neither of them multiple by 5 nor 11\n\n");

    //**task-5**
    int a,b,c;
    printf("Enter the value of a,b&c:");
    scanf("%d%d%d",&a,&b,&c);
    if (pow(b,2)-4*a*c>=0)
        printf("Real root has been exist\n\n");
    else
        printf("No real root exist\n\n");
    return 0;
}

