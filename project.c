#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<windows.h>
#include<time.h>

struct shop
{
    //char TypeofProduct[10];
    char NameofCake[100];
    char flavour[100];
    float weight;
    float calory;
    char ingredients[80];
    char quantity[5];
    int price;
    char manufacturing_date[10];
    char expire_date[10];
    char Membership_Discount[5];
    char vat[10];
    char product_id[20];
    int deliveryCharge;
};


void DisplayShop()
{
    struct shop bakery[1000];
    FILE *project;

    project=fopen("project.txt","r");

    if(project==NULL)
    {
        printf("File Error!!");
    }
    else
    {
        printf("--------\"Welcome to Ekfat\'s Creation\"---------\n");
        printf("                 -we care about your good health\n\n\n");
        printf("         \" Menu\"  \n\n  ");

        int count=0;
        for(int i=0; ; i++)
        {
            if(feof(project))
            {
                break;
            }

            fscanf(project,"%s %s %f %f %s %s %d %s %s %s %s %s %d\n",&bakery[i].NameofCake,&bakery[i].flavour,&bakery[i].weight,&bakery[i].calory,&bakery[i].ingredients,&bakery[i].quantity,&bakery[i].price,&bakery[i].manufacturing_date,&bakery[i].expire_date,&bakery[i].Membership_Discount,&bakery[i].vat,&bakery[i].product_id,&bakery[i].deliveryCharge);
            count++;
        }


        for(int i=0; i<count; i++)
        {
            printf("Item name : %s\n",bakery[i].NameofCake);
            //fscanf(project,"%s",&bakery[i].flavour);
            printf("The flavour: %s\n",bakery[i].flavour);

            //fscanf(project,"%f",&bakery[i].weight);
            printf("Weight: %f pound\n",bakery[i].weight);

            //fscanf(project,"%f",&bakery[i].calory);
            printf("Calory: %f Jule \n",bakery[i].calory);

            //fscanf(project,"%s",&bakery[i].ingredients);
            printf("Ingredients: %s\n",bakery[i].ingredients);

            //fscanf(project,"%f",&bakery[i].quantity);
            printf("Quantity: %s\n",bakery[i].quantity);

            //fscanf(project,"%d",&bakery[i].price);
            printf("Price: %d tk per pound\n",bakery[i].price);

            //fscanf(project,"%s",&bakery[i].manufacturing_date);
            printf("Manufacturing date: %s tk\n",bakery[i].manufacturing_date);

            //fscanf(project,"%s",&bakery[i].expire_date);
            printf("Expire date: %s\n",bakery[i].expire_date);

            //fscanf(project,"%s",&bakery[i].Membership_Discount);
            printf("Membership disount: %s\n",bakery[i].Membership_Discount);

            //fscanf(project,"%s",&bakery[i].vat);
            printf("Vat: %s\n",bakery[i].vat);

            //fscanf(project,"%s",&bakery[i].product_id);
            printf("Product id: %s",bakery[i].product_id);

            //fscanf(project,"%d",&bakery[i].deliveryCharge);
            printf("Delivery charge: %d tk (If you want to get home delivery)\n",bakery[i].deliveryCharge);
            printf("\n");
        }

    }
    fclose(project);
}




void search_product()
{
    char id[20];
    fflush(stdin);
    printf("Enter product id: ");
    scanf("%s",&id);

    struct shop bakery[1000];
    FILE *project;

    project=fopen("project.txt","r");

    if(project==NULL)
    {
        printf("File Error!!");
    }
    else
    {
        int count=0;

        for(int i=0; ; i++)
        {
            if(feof(project))
            {
                break;
            }
            fscanf(project,"%s %s %f %f %s %s %d %s %s %s %s %s %d\n",&bakery[i].NameofCake,&bakery[i].flavour,&bakery[i].weight,&bakery[i].calory,&bakery[i].ingredients,&bakery[i].quantity,&bakery[i].price,&bakery[i].manufacturing_date,&bakery[i].expire_date,&bakery[i].Membership_Discount,&bakery[i].vat,&bakery[i].product_id,&bakery[i].deliveryCharge);
            count++;
        }

        for(int i=0; i<count; i++)
        {
            if(strcmp(id,bakery[i].product_id)==0)
            {
                printf("\n\nItem name : %s\n",bakery[i].NameofCake);
                //fscanf(project,"%s",&bakery[i].flavour);
                printf("The flavour: %s\n",bakery[i].flavour);

                //fscanf(project,"%f",&bakery[i].weight);
                printf("Weight: %f pound\n",bakery[i].weight);

                //fscanf(project,"%f",&bakery[i].calory);
                printf("Calory: %f Jule \n",bakery[i].calory);

                //fscanf(project,"%s",&bakery[i].ingredients);
                printf("Ingredients: %s\n",bakery[i].ingredients);

                //fscanf(project,"%f",&bakery[i].quantity);
                printf("Quantity: %s\n",bakery[i].quantity);

                //fscanf(project,"%d",&bakery[i].price);
                printf("Price: %d tk per pound\n",bakery[i].price);

                //fscanf(project,"%s",&bakery[i].manufacturing_date);
                printf("Manufacturing date: %s tk\n",bakery[i].manufacturing_date);

                //fscanf(project,"%s",&bakery[i].expire_date);
                printf("Expire date: %s\n",bakery[i].expire_date);

                //fscanf(project,"%s",&bakery[i].Membership_Discount);
                printf("Membership disount: %s\n",bakery[i].Membership_Discount);

                //fscanf(project,"%s",&bakery[i].vat);
                printf("Vat: %s\n",bakery[i].vat);

                //fscanf(project,"%s",&bakery[i].product_id);
                printf("Product id: %s",bakery[i].product_id);

                //fscanf(project,"%d",&bakery[i].deliveryCharge);
                printf("Delivery charge: %d tk (If you want to get home delivery)\n",bakery[i].deliveryCharge);
                printf("\n\n");
            }
        }
    }
    fclose(project);
}




void delete_product()
{
    int count;
    char id[20];
    fflush(stdin);
    printf("Enter product id:");
    gets(id);

    struct shop bakery[1000];
    FILE *project;

    project=fopen("project.txt","r");

    if(project==NULL)
    {
        printf("File Error!!");
    }
    else
    {
        count=0;
        for(int i=0; ; i++)
        {
            if(feof(project))
            {
                break;
            }
            fscanf(project,"%s %s %f %f %s %s %d %s %s %s %s %s %d\n",&bakery[i].NameofCake,&bakery[i].flavour,&bakery[i].weight,&bakery[i].calory,&bakery[i].ingredients,&bakery[i].quantity,&bakery[i].price,&bakery[i].manufacturing_date,&bakery[i].expire_date,&bakery[i].Membership_Discount,&bakery[i].vat,&bakery[i].product_id,&bakery[i].deliveryCharge);
            count++;
        }
    }
    fclose(project);



    project=fopen("project.txt","w");

    if(project==NULL)
    {
        printf("File Error!!");
    }
    else
    {

        for(int i=0; i<count; i++)
        {
            if(strcmp(id,bakery[i].product_id)==0)
            {
                continue;
            }
            fprintf(project,"%s\t",bakery[i].NameofCake);
            fprintf(project,"%s\t",bakery[i].flavour);
            fprintf(project,"%f\t",bakery[i].weight);
            fprintf(project,"%f\t",bakery[i].calory);
            fprintf(project,"%s\t",bakery[i].ingredients);
            fprintf(project,"%s\t",bakery[i].quantity);
            fprintf(project,"%d\t",bakery[i].price);

            fprintf(project,"%s\t",bakery[i].manufacturing_date);
            fprintf(project,"%s\t",bakery[i].expire_date);
            fprintf(project,"%s\t",bakery[i].Membership_Discount);
            fprintf(project,"%s\t",bakery[i].vat);
            fprintf(project,"%s\t",bakery[i].product_id);
            fprintf(project,"%d\t\n",bakery[i].deliveryCharge);
            printf("product deleted successfully\n");
        }
    }
    fclose(project);
}





void add_product()
{

    int i,n;
    printf("Enter the number of product:");
    scanf("%d",&n);
    printf("\n");

    struct shop bakery[n];

    FILE *project;

    project=fopen("project.txt","a");

    if(project==NULL)
    {
        printf("File Error!!");
    }
    else
    {

        for(i=0; i<n; i++)
        {

            printf("Enter the name of product:");
            fflush(stdin);
            gets(bakery[i].NameofCake);
            fprintf(project,"%s\t",bakery[i].NameofCake);

            printf("Enter the flavour:");
            fflush(stdin);
            gets(bakery[i].flavour);
            fprintf(project,"%s\t",bakery[i].flavour);



            printf("Enter weight:");
            scanf("%f",&bakery[i].weight);
            fprintf(project,"%f\t",bakery[i].weight);

            printf("Enter calory:");
            scanf("%f",&bakery[i].calory);
            fprintf(project,"%f\t",bakery[i].calory);

            printf("Enter ingredients:");
            fflush(stdin);
            gets(bakery[i].ingredients);
            fprintf(project,"%s\t",bakery[i].ingredients);

            printf("Enter quantity:");
            fflush(stdin);
            gets(bakery[i].quantity);
            fprintf(project,"%s\t",bakery[i].quantity);



            printf("Enter the price of product:");
            scanf("%d",&bakery[i].price);
            fprintf(project,"%d\t",bakery[i].price);

            printf("Enter manufacturing date:");
            fflush(stdin);
            gets(bakery[i].manufacturing_date);
            fprintf(project,"%s\t",bakery[i].manufacturing_date);

            printf("Enter expire date:");
            fflush(stdin);
            gets(bakery[i].expire_date);
            fprintf(project,"%s\t",bakery[i].expire_date);



            printf("Enter membership discount:");
            fflush(stdin);
            gets(bakery[i].Membership_Discount);
            fprintf(project,"%s\t",bakery[i].Membership_Discount);

            printf("Enter vat:");
            fflush(stdin);
            gets(bakery[i].vat);
            fprintf(project,"%s\t",bakery[i].vat);

            printf("Enter product id:");
            fflush(stdin);
            gets(bakery[i].product_id);
            fprintf(project,"%s\t",bakery[i].product_id);


            printf("Enter delivery charge:");
            scanf("%d",&bakery[i].deliveryCharge);
            fprintf(project,"%d\t\n",bakery[i].deliveryCharge);

            printf("\n");
        }
    }
    fclose(project);
}

int main()
{
    //int i,n;
    system("color 8F");

    while(1)
    {
        system("cls");
        time_t now;
        time(&now);
        printf("\n\t\t\t\t\t\t%s",ctime(&now));

        printf("                                   *************************************************\n");
        printf("                                   WELCOME TO EKFAT'S CREATION\n");
        printf("                                                     -WE CARE ABOUT YOUR GOOD HEALTH\n");
        printf("                                   *************************************************\n\n");


        int x;
        printf("\n1)Display the product list.");
        printf("\n2)Search product.");
        printf("\n3)Delete product");
        printf("\n4)Add product");
        printf("\n0) Exit");
        // printf("\n5)Edit product");

        printf("\n\nEnter your choice:");
        scanf("%d",&x);

        //system("cls");

        switch(x)
        {
        case 1:
        {
            //system("cls");
            system("color F5");
            DisplayShop();
            break;
        }
        case 2:
        {
            system("cls");
            search_product();
            break;
        }
        case 3:
        {
            system("cls");
            delete_product();
            break;
        }
        case 4:
        {
            system("cls");
            add_product();
            break;
        }
        case 0:
        {
            system("cls");
            return 0;
        }
        }
        int a;
        printf("\n\n[0] Exit.\n[1] MAIN MENU.\n\nEnter your choice: ");
        scanf("%d",&a);
        if(a==0)
        {
            return 0;
        }
        else if(a==1)
        {
            continue;
        }
        system("cls");

        //system("cls");


    }


    return 0;
}
