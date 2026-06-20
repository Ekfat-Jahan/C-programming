
#include <stdio.h>
#include <string.h>

struct bakery {
                char name[20];
                char typeofcake;
                char flavour;
                int price;
        };

         int main()

         {
             struct bakery m[50];
              int n,i;
          printf("        ****Welcome to Ekfat's Creation****\t\n       ");

        printf("Enter number of items:");
        scanf("%d",&n);

        for (i=0;i<n;i++) {
                fflush(stdin);
                printf("Name of shop:");
                scanf("%s",&m[i].name);
                fflush(stdin);
                printf("Type of cake");
                scanf("%s",&m[i].typeofcake);
                fflush(stdin);
                printf("Flavour:");
                scanf("%s",&m[i].flavour);
                fflush(stdin);
                printf("price:");
                scanf("%d",&m[i].price);

        }

                for (i = 0; i < n; i++)
                {
        printf("%s\n " ,m[i].name);
        printf("%s\n " ,m[i].typeofcake);
        printf("%s\n " ,m[i].flavour);
        printf("%d\n " ,m[i].price);
        }
        printf("\n");
        return 0;
         }
