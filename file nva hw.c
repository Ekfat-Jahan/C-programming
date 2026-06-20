#include<stdio.h>
#include<string.h>
#include<stdlib.h>
FILE * fp;
struct shop
{
   // char TypeofCake[10];
    char NameofCake[100];
    char flavour[100];
    float weight;
    float calory;
    char igredients[80];
    char taste[15];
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
      fprintf(fp,"--------\"Welcome to Ekfat\'s Creation\"---------\n");
      fprintf(fp,"                 -we care about your good health\n\n\n");
      fprintf(fp,"         \" Menu\"  \n\n  ");


     for(int i=0;i<n;i++)
     {
    fprintf(fp,"Item name          ----- %s\n",bakery[i].NameofCake);
    fprintf(fp,"The flavour        ----- %s\n",bakery[i].flavour);
    fprintf(fp,"Weight             ----- %f pound\n",bakery[i].weight);
    fprintf(fp,"Calory             ----- %f \n",bakery[i].calory);
    fprintf(fp,"Ingredients        ----- %s \n",bakery[i].igredients);
    fprintf(fp,"Taste              ----- %s \n",bakery[i].taste);
    fprintf(fp,"price              ----- %d tk per pound\n",bakery[i].price);
    fprintf(fp,"Manufacturing date ----- %s tk\n",bakery[i].manufacturing_date);
    fprintf(fp,"Expire date        ----- %s\n",bakery[i].expire_date);
    fprintf(fp,"Membership disount ----- %s\n",bakery[i].Membership_Discount);
    fprintf(fp,"Vat:               ----- %s\n",bakery[i].vat);
    fprintf(fp,"Product id:        ----- %s\n",bakery[i].product_id);
    fprintf(fp,"Delivery charge:   ----- %d tk (If you want to get home delivery)\n",bakery[i].deliveryCharge);
    fprintf(fp,"\n");
     }
    }

int main()
{
    fp=fopen("Bakery_shop.txt", "wt+");
    struct shop bakery[100];
    int i,n;
    printf("Enter number of item:");
    scanf("%d",&n);
    printf("\n");
    for(i=0;i<n;i++)
    {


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

    printf("Enter taste:");
    fflush(stdin);
    gets(bakery[i].taste);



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
    fclose(fp);


    return 0;
}

