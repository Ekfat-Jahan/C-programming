// convert days to years weeks and days
#include<stdio.h>
int main()
{
    int day ,week,year;
    printf("Enter the days:");
    scanf("%d",&day);
    year=day/365;
    printf("Years is: %d year\n",year);
    week=(day%365)/7;
    printf("Week is:%d week\n",week);
    day=day-((year*365)+(week*7));
    printf("Day is:%d days\n",day);
    return 0;
}

// day monyh year-----next day
#include<stdio.h>
int main()
{
    int day,month,year,d,m,y;
    printf("Enter a year(day/month/year):");
    scanf("%d %d %d",&day,&month,&year);
    d=day;
    m=month;
    y=year;
    if(month==1||month==3||month==5||month==7||month==8||month==10||month==12)
    {
    if(day==31)
    {
        d=1;
        if(month==12)
        {
            m=1;
            y++;
        }
        else
            m++;
    }

    else
        d++;
    }
    else if(month==2)
    {
        if(day==28)
        {
            d=1;
            m++;
        }
        else if(year%400==0)
        {
            d++;
        }
        else if(year%4==0&&year%100!=0)
        {
            d++;
        }
        else
            d++;
    }
    else
        if(day==30)
        {
            d=1;
            m++;
        }
        else
            d++;
    printf("\"Date following %d:%d:%d is %d:%d:%d\"\n\n",day,month,year,d,m,y);

}


