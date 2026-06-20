#include<stdio.h>
#include<string.h>
#include<stdlib.h>
struct shop
{
    char TypeofCake[10];
    char NameofCake[100];
    char flavour[100];
    float weight;
    float calory;
    char igredients[100];
    int price;
    char manufacturing_date[10];
    char expire_date[10];
    char Membership_Discount[5];
    char vat[10];
    int deliveryCharge;
};
int main()
{
    int x;
    struct shop bakery;
    printf("Enter the type of cake:");
    fflush(stdin);
    gets(bakery.TypeofCake);

    printf("Enter the name of cake:");
    fflush(stdin);
    gets(bakery.NameofCake);

    printf("Enter the flavour:");
    fflush(stdin);
    gets(bakery.flavour);


    printf("Enter weight:");
    scanf("%f",&bakery.weight);

     printf("Enter calory:");
    scanf("%f",&bakery.calory);

    printf("Enter igredients:");
    fflush(stdin);
    gets(bakery.igredients);

    printf("Enter the price cake:");
    scanf("%d",&bakery.price);

    printf("Enter manufacturing date:");
    fflush(stdin);
    gets(bakery.manufacturing_date);

    printf("Enter expire date:");
    fflush(stdin);
    gets(bakery.expire_date);

    printf("Enter membership discount:");
    fflush(stdin);
    gets(bakery.Membership_Discount);

    printf("Enter vat:");
    fflush(stdin);
    gets(bakery.vat);

    printf("Enter delivery charge:");
    scanf("%d",&bakery.deliveryCharge);


    printf("\n");
    printf("         \" A Bakery Shop\"  \n\n  ");
    printf("Type of cake       ----- %s\n",bakery.TypeofCake);
    printf("Item name          ----- %s\n",bakery.NameofCake);
    printf("The flavour        ----- %s\n",bakery.flavour);
    printf("Weight             ----- %f pound\n",bakery.weight);
    printf("Calory             ----- %f \n",bakery.calory);
    printf("Ingredients        ----- %s \n",bakery.igredients);
    printf("price              ----- %d tk per pound\n",bakery.price);
    printf("Manufacturing date ----- %s tk\n",bakery.manufacturing_date);
    printf("Expire date        ----- %s\n",bakery.expire_date);
    printf("Membership disount ----- %s\n",bakery.Membership_Discount);
    printf("Vat:               ----- %s\n",bakery.vat);
    printf("Delivery charge:   ----- %d tk (If you want to get home delivery)\n",bakery.deliveryCharge);
    return 0;
}
