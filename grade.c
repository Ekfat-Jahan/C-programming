//nested if
//below <60 excellent;61-70--good; 71-80--bad;81-100--no hope!try harder
#include<stdio.h>
int main()
{
    int number;
    printf("Enter the number:");
    scanf("%d",&number);
    if(number<=60)
        printf("Excellent");
    else
        if(number>=61 && number<=70)
        printf("Good");
         else
        if(number>=71 && number<=80)
        printf("bad");
         else
        if(number>=81 && number<=100)
        printf("Good");
        return 0;

}

//switch case
#include<stdio.h>
int main()
{
    int b;
    printf("Enter your number:");
    scanf("%d",&b);
    switch(b/10)
    {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            {
        printf("Excellent");
        break;
            }
        case 6:
            {
                printf("Good");
                break;
            }
        case 7:
            {
                printf("Bad");
                break;
            }
        case 8:
            case 9:
            case 10:
            {
                printf("No hope!Try again");
                break;
            }
            default:
                {
                    printf("Invalid");
                }

    }
    return 0;
}


