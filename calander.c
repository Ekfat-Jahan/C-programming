#include<stdio.h>

int numberOfDays(int monthNumber)
{

    if (monthNumber == 0)
        return (31);

    if (monthNumber == 1)
        return (28);


    if (monthNumber == 2)
        return (31);


    if (monthNumber == 3)
        return (30);

    if (monthNumber == 4)
        return (31);

    if (monthNumber == 5)
        return (30);

    if (monthNumber == 6)
        return (31);

    if (monthNumber == 7)
        return (31);

    if (monthNumber == 8)
        return (30);

    if (monthNumber == 9)
        return (31);

    if (monthNumber == 10)
        return (30);

    if (monthNumber == 11)
        return (31);
}


int main()
{
    int current=5;
    int cal[12][5][7];

    int month=0;
    for(int i=0; i<12; i++)
    {
        printf("Sun  Mon  Tue  Wed  Thu  Fri  Sat\n");

        int x;
        for (x = 0; x < current; x++)
        {
            printf("     ");
        }

        int day=0;
        int current=0;
        for (int j = 0; j < 6; j++)
        {

            for (int k = x; k < 7; k++)
            {
                day++;
                if (day >numberOfDays(month))
                {
                    current++;

                }
                else
                {
                    cal[i][j][k]=day;
                    printf("%d   ",cal[i][j][k]);
                }

                x=0;

            }

            printf("\n");
        }
        month++;

        printf("\n\n\n");
    }


}

