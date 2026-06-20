// LAB MANUAL 17

// EXERCISE-1
#include<stdio.h>
struct student
{
    char name[50];
    int id;
    float CGPA;
};

int main()
{

    int i,n;
    printf("Enter the number of student:");
    scanf("%d",&n);

    struct student s[n];

    for(i=0;i<n;i++)
    {
        fflush(stdin);
        printf("Enter student name:");
        gets(s[i].name);

        printf("Enter id:");
        scanf("%d",&s[i].id);

         printf("Enter CGPA:");
        scanf("%F",&s[i].CGPA);

        printf("\n");
    }

    for(i=0;i<n;i++)
    {
        printf("\nStudent-%d information:\n",i+1);
        printf("Student Name:%s\n",s[i].name);
        printf("Id:%d\n",s[i].id);
        printf("CGPA:%f\n",s[i].CGPA);
        printf("\n");
    }
    int x;
    float max=s[0].CGPA;
    for(i=0;i<n;i++)
    {
        if(s[i].CGPA>max);
        {
            max=s[i].CGPA;
            x=i;
        }
    }
    printf("Max CGPA is:%f\n",max);
    printf("And the student profile:\n");
    printf("Student Name:%s\n",s[x].name);
    printf("Id:%d\n",s[x].id);

    return 0;

}


//EXERCISE-2
#include<stdio.h>
struct BirthCertificate
{
    int day,month,year;
    char name[100],fatherName[100],motherName[100];
};
int main()
{
    struct BirthCertificate birth[2];
    for(int i=0;i<2;i++)
    {
        printf("Enter %dth person Birth info:\n",i+1);

        printf("Enter the number of day,month and year: ");
        scanf("%d %d %d",&birth[i].day,&birth[i].month,&birth[i].year);

        fflush(stdin);
        printf("Enter name: ");
        gets(birth[i].name);

        fflush(stdin);
        printf("Enter father name: ");
        gets(birth[i].fatherName);

        fflush(stdin);
        printf("Enter mother name: ");
        gets(birth[i].motherName);
    }

    if((birth[0].day+birth[0].month*30+birth[0].year*365)>(birth[1].day+birth[1].month*30+birth[1].year*365))
    {
        printf("Name: %s\n",birth[0].name);
        printf("Father Name: %s\n",birth[0].fatherName);
        printf("Mother Name: %s\n",birth[0].motherName);
    }
    else
    {
        printf("\nName: %s\n",birth[1].name);
        printf("Father Name: %s\n",birth[1].fatherName);
        printf("Mother Name: %s\n",birth[1].motherName);
    }

    return 0;
}

// EXERCISE-3
#include<stdio.h>
struct Employee
{
    char name[50];
    char dob[10];
    int day,month,year;
    int salary;

};
struct Employee e[4];
int main()
{
    int i;
    for(i=0;i<4;i++)
    {
        fflush(stdin);
        printf("Name:");
        gets(e[i].name);


        fflush(stdin);
        printf("D.O.B:");
        gets(e[i].dob);

        printf("Starting date:");
        scanf("%d/%d/%d",&e[i].day,&e[i].month,&e[i].year);

        printf("Salary:");
        scanf("%d",&e[i].salary);
        printf("\n");
    }
    int x;
    int max_salary=e[0].salary;
    for(i=0;i<4;i++)
    {
        if(e[i].salary>max_salary)
        {
            max_salary=e[i].salary;
            x=i;
        }
    }
    printf("Information of employee with highest salary:\n");
    printf("Name:%s\n",e[x].name);
    printf("D.O.B:%s\n",e[x].dob);
    printf("Starting date:%d/%d/%d\n",e[x].day,e[x].month,&e[x].year);
    printf("Salary:%d\n",e[x].salary);

    printf("\n The employee who joined most recently:\n");
     if((e[0].day+e[0].month*30+e[0].year*365)>(e[1].day+e[1].month*30+e[1].year*365) && ((e[0].day+e[0].month*30+e[0].year*365)>(e[2].day+e[2].month*30+e[2].year*365)) && ((e[0].day+e[0].month*30+e[0].year*365)>(e[3].day+e[3].month*30+e[3].year*365)))
       {
           printf("Name:%s\n",e[0].name);
           printf("D.O.B:%s\n",e[0].dob);
          printf("Starting date:%d/%d/%d\n",e[0].day,e[0].month,&e[0].year);
          printf("Salary:%d\n",e[0].salary);

       }

       else if((e[1].day+e[1].month*30+e[1].year*365)>(e[0].day+e[0].month*30+e[0].year*365) && ((e[1].day+e[1].month*30+e[1].year*365)>(e[2].day+e[2].month*30+e[2].year*365)) && ((e[1].day+e[1].month*30+e[1].year*365)>(e[3].day+e[3].month*30+e[3].year*365)))
       {
           printf("Name:%s\n",e[1].name);
           printf("D.O.B:%s\n",e[1].dob);
          printf("Starting date:%d/%d/%d\n",e[1].day,e[1].month,&e[1].year);
          printf("Salary:%d\n",e[1].salary);

       }

        else if((e[2].day+e[2].month*30+e[2].year*365)>(e[0].day+e[0].month*30+e[0].year*365) && ((e[2].day+e[2].month*30+e[2].year*365)>(e[1].day+e[1].month*30+e[1].year*365)) && ((e[2].day+e[2].month*30+e[2].year*365)>(e[3].day+e[3].month*30+e[3].year*365)))
       {
           printf("Name:%s\n",e[2].name);
           printf("D.O.B:%s\n",e[2].dob);
          printf("Starting date:%d/%d/%d\n",e[2].day,e[2].month,&e[2].year);
          printf("Salary:%d\n",e[2].salary);

       }

       else  if((e[3].day+e[3].month*30+e[3].year*365)>(e[0].day+e[0].month*30+e[0].year*365) && ((e[3].day+e[3].month*30+e[3].year*365)>(e[1].day+e[1].month*30+e[1].year*365)) && ((e[3].day+e[3].month*30+e[3].year*365)>(e[2].day+e[2].month*30+e[2].year*365)))
       {
           printf("Name:%s\n",e[3].name);
           printf("D.O.B:%s\n",e[3].dob);
          printf("Starting date:%d/%d/%d\n",e[3].day,e[3].month,&e[3].year);
          printf("Salary:%d\n",e[3].salary);

       }

  return 0;

}





// LAB MANUAL 18

// PROJECT EXERCISE-2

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




