#include<stdio.h>
#include<string.h>
#include<stdlib.h>
struct shop
{
   // char TypeofCake[10];
    char NameofCake[100];
    char flavour[100];
    float weight;
    float calory;
    char igredients[80];
    int price;
    char manufacturing_date[10];
    char expire_date[10];
    char Membership_Discount[5];
    char vat[10];
    char product_id[20];
    int deliveryCharge;
};
 void DisplayShop(struct shop bakery[],int n)
 {

     for(int i=0;i<n;i++)
     {
    printf("Item name          ----- %s\n",bakery[i].NameofCake);
    printf("The flavour        ----- %s\n",bakery[i].flavour);
    printf("Weight             ----- %f pound\n",bakery[i].weight);
    printf("Calory             ----- %f Jule \n",bakery[i].calory);
    printf("Ingredients        ----- %s \n",bakery[i].igredients);
    printf("price              ----- %d tk per pound\n",bakery[i].price);
    printf("Manufacturing date ----- %s tk\n",bakery[i].manufacturing_date);
    printf("Expire date        ----- %s\n",bakery[i].expire_date);
    printf("Membership disount ----- %s\n",bakery[i].Membership_Discount);
    printf("Vat:               ----- %s\n",bakery[i].vat);
    printf("Product id:        ----- %s\n",bakery[i].product_id);
    printf("Delivery charge:   ----- %d tk (If you want to get home delivery)\n",bakery[i].deliveryCharge);
    printf("\n");
     }


    }

int main()
{
    struct shop bakery[100];
    int i,n;
    //struct shop bakery;
    printf("Enter number of item:");
    scanf("%d",&n);
    printf("\n");
    for(i=0;i<n;i++)
    {
   /* printf("Enter the type of cake:");
    fflush(stdin);
    gets(bakery[i].TypeofCake); */

    printf("Enter the name of cake:");
    fflush(stdin);
    gets(bakery[i].NameofCake);

    printf("Enter the flavour:");
    fflush(stdin);
    gets(bakery[i].flavour);


    printf("Enter weight:");
    scanf("%f",&bakery[i].weight);

     printf("Enter calory:");
    scanf("%f",&bakery[i].calory);

    printf("Enter igredients:");
    fflush(stdin);
    gets(bakery[i].igredients);


    printf("Enter the price cake:");
    scanf("%d",&bakery[i].price);

    printf("Enter manufacturing date:");
    fflush(stdin);
    gets(bakery[i].manufacturing_date);

    printf("Enter expire date:");
    fflush(stdin);
    gets(bakery[i].expire_date);

    printf("Enter membership discount:");
    fflush(stdin);
    gets(bakery[i].Membership_Discount);

    printf("Enter vat:");
    fflush(stdin);
    gets(bakery[i].vat);

     printf("Enter product id:");
    fflush(stdin);
    gets(bakery[i].product_id);


    printf("Enter delivery charge:");
    scanf("%d",&bakery[i].deliveryCharge);

    printf("\n");
    }

      printf("--------\"Welcome to Ekfat\'s Creation\"---------\n");
      printf("                 -we care about your good health\n\n\n");
      printf("         \" Menu\"  \n\n  ");

    printf("Birthday Cake:\n");
    DisplayShop(bakery,n);

    return 0;
}







