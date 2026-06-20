/* 1 টা দোকান এ offer চলছে
5000---5% offer
>5000&<=10000----10%
>10000---20%*/
#include<stdio.h>
int main()
{
    double amount,discount, purchase;
    printf("Enter the amount:");
    scanf("%lf",&amount);
    if(amount<=5000)
    {
        discount=amount*0.05;
    }
    else if(amount>5000&&amount<=10000)
    {
        discount=250+(amount-5000)*0.1;
    }
    else if(amount>10000)
    {
        discount=250+500+(amount-10000)*0.2;
    }
    purchase=amount-discount;
    printf("Purchase amount is %lf",purchase);
    return 0;
}





