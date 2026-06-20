#include<stdio.h>
#include<string.h>
//a
struct shop
{
    char Name[50];
    int quantity;
    float cost_price;
    float selling_price;

};

//b
void Display(struct shop s[],int n)
 {
     float profit;
      char name[20];
    fflush(stdin);
    printf("Enter product name: ");
    scanf("%s",&name);

      for(int i=0;i<n ; i++)
        {
            if(strcmp(name,s[i].Name)==1)
            {
               profit=s[i].quantity*(s[i].selling_price-s[i].cost_price) ;
            }
              //printf("profit=%f",profit);
        }
        printf(" Total profit=%f",profit);
 }


 //c
 void best_product(struct shop s[],int n)

 {
      int x;
     float profit;
    int  max;
    max=s[0];
    float max=profit;
    for(i=0;i<n;i++)
    {
        int  profit=s[i].quantity*(s[i].selling_price-s[i].cost_price) ;
        if(profit>max);
        {
            max=profit;
            x=i;
        }
    }
    printf("Max orofit:%f\n",profit);
    printf("And the product profile:\n");
    printf(" Name:%s\n",s[x].Name);
    printf("Quantity:%d\n",s[x].quantity);
    printf("Selling price:%f\n",s[x].selling_price);
    printf("Cost price:%f\n",s[x].cost_price);

 }




    int main()
{


    struct shop s[1000];

  int i,n;
    printf("Enter number of item:");
    scanf("%d",&n);
    printf("\n");
    for(i=0;i<n;i++)
    {
        fflush(stdin);
        printf("Name:");
        gets(s[i].Name);

        printf("Quantity:");
        scanf("%d",&s[i].quantity);

         printf("Cost Price:");
        scanf("%f",&s[i].cost_price);

           fflush(stdin);
          printf("Selling Price:");
        scanf("%f",&s[i].selling_price);
        printf("\n");
    }
    printf("Profit of product:\n");
    Display(s,n);
    best_product(s,n);
    return 0;
}
