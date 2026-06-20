//if-else
#include<stdio.h>
int main()
{
    int year;
    printf("Enter a year:");
    scanf("%d",&year);
    if(year%400==0)
        printf("This year is leap year\n");
    else
        if(year%4==0 && year%100!=0)
        printf("This year is leap year\n");
    else
        printf("This year is not leap year");
    return 0;
}

//switch case
#include<stdio.h>
int main()
{
    int year;
    printf("Enter the year:");
    scanf("%d",&year);
    switch(year%400==0 ||(year%4==0&&year%100!=0))
    {
   /* case 0:
        {
            printf("This year is not leap year\n");
            break;
        }*/
    case 1:
        {
            printf("This year is leap year\n");
            break;
        }
    default:
        {
            printf("This year is not leap year");
            break;
        }
    }
    return 0;


}
