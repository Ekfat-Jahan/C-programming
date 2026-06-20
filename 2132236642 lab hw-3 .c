//  1(i)
#include<stdio.h>
int main()
{
    /* *****
       *****
       *****
       *****
       ***** */
    int n,row,col;
    printf("Enter the value of n:");
    scanf("%d",&n);
    printf("\n");
    for(row=1;row<=n;row++)
    {
        for(col=1;col<=n;col++)
        {
            printf("*");
        }
        printf("\n");
    }
    printf("\n\n");

    // 1(ii)
    /*     *****
          *****
         *****
        *****
       ***** */
    int n1,row1,col1,space1;
    printf("Enter the value of n:");
    scanf("%d",&n1);
    printf("\n");
    for(row1=1;row1<=n1;row1++)
    {
        for(space1=n1-1;space1>=row1;space1--)
        {
            printf(" ");
        }
        for(col1=1;col1<=n1;col1++)
        {
            printf("*");
        }
        printf("\n\n");
    }

    // 1(iii)

    /*  *****
         *****
          *****
           *****
            ***** */

   int n2,row2,col2,space2;
    printf("Enter the value of n:");
    scanf("%d",&n2);
    printf("\n");
    for(row2=1;row2<=n2;row2++)
    {
        for(space2=1;space2<=row2-1;space2++)
        {
            printf(" ");
        }
        for(col2=1;col2<=n2;col2++)
        {
           printf("*");
        }
        printf("\n\n");

    }

    // 2(i)
     /* *****
        *   *
        *   *
        *   *
        ***** */

    int n3,row3,col3;
    printf("Enter the value of n:");
    scanf("%d",&n3);
    printf("\n");
    for(row3=1;row3<=n3;row3++)
    {
        for(col3=1;col3<=n3;col3++)
        {
            if(row3==1 || row3==n3 ||col3==1 || col3==n3)
                printf("*");
            else
            printf(" ");

        }
        printf("\n\n");
    }

    //2(ii)
    /*   *****
        *   *
       *   *
      *   *
     ***** */
     int n4,row4,col4,space4;
     printf("Enter the value of n:");
     scanf("%d",&n4);
     for(row4=1;row4<=n4;row4++)
     {
         for(space4=n4-1;space4>=row4;space4--)
            {
                 printf(" ");
            }
         for(col4=1;col4<=n4;col4++)
         {
             if(row4==1 || row4==n4 || col4==1 || col4==n4)
                printf("*");
             else
                printf(" ");
         }
         printf("\n\n");
     }
      // 2(iii)
    /*   *****
          *   *
           *   *
            *   *
             ***** */
    int n5,row5,col5,space5;
     printf("Enter the value of n:");
     scanf("%d",&n5);
     for(row5=1;row5<=n5;row5++)
     {
         for(space5=1;space5<=row5-1;space5++)
            {
                 printf(" ");
            }
         for(col5=1;col5<=n5;col5++)
         {
             if(row5==1 || row5==n5 || col5==1 || col5==n5)
                printf("*");
             else
                printf(" ");
         }
         printf("\n\n");
     }

     // 3(ii)
     /* *****
        **  *
        * * *
        *  **
        ***** */
    int n6,row6,col6,space6;
     printf("Enter the value of n:");
     scanf("%d",&n6);
     for(row6=1;row6<=n6;row6++)
     {
         for(col6=1;col6<=n6;col6++)
         {
             if(row6==1 || row6==n6 || col6==1 || col6==n6 || row6==col6)
                printf("*");
             else
                printf(" ");
         }
         printf("\n\n");
     }
     // 3(ii)
    /*  *****
        *  **
        * * *
        **  *
        *****  */
    int n7,row7,col7,space7;
     printf("Enter the value of n:");
     scanf("%d",&n7);
     for(row7=1;row7<=n7;row7++)
     {

         for(col7=1;col7<=n7;col7++)
         {
            if(row7==1 || row7==n7 || col7==1 || col7==n7 || col7==(n7-row7)+1)
                printf("*");
             else
                printf(" ");
         }
         printf("\n\n");
     }

     // 3(iii)
     /*  *****
          * *
           *
          * *
         ***** */
    int n8,row8,col8,space8;
     printf("Enter the value of n:");
     scanf("%d",&n8);
     for(row8=1;row8<=n8;row8++)
     {
         for(col8=1;col8<=n8;col8++)
         {
             if(row8==1 || row8==n8 || (row8%2==0&&col8%2==0 )|| (row8%2!=0 &&col8%2!=0&&col8!=1&&col8!=n8) )
                printf("*");
             else
                printf(" ");
         }
         printf("\n\n");
     }

     // 4(i)
     /* *
        * *
        * * *
        * * * *
        * * * * *  */
        int n9,row9,col9;
        printf("Enter the value of n:");
        scanf("%d",&n9);
        for(row9=1;row9<=n9;row9++)
        {
            for(col9=1;col9<=row9;col9++)
            {
                printf("*");
            }
            printf("\n\n");
        }

        // 4(2)
    /*       *
            **
           ***
          ****
         *****  */
       /* int n10,row10,col10,space10;
        printf("Enter the value of n:");
        scanf("%d",&n10);
        for(row10=1;row10<=n10;row10++)
        {
            for(space10=n10-1;space10>=row10;space10--)
            {
                printf(" ");
            }
            for(col10=1;col10<=row10;col10++)
            {
                printf("*");
            }
            printf("\n\n");
        }

        //4(3)
        /*       *
                ***
               *****
              *******
             *********  */

        int n11,row11,col11,space11;;
        printf("Enter the value of n:");
        scanf("%d",&n11);
        for(row11=1;row11<=n11;row11++)
        {
            for(space11=1;space11<=n11-row11;space11++)
            {
               printf(" ");
            }
            for(col11=1;col11<=2*row11-1;col11++)
            {
                printf("*");
            }
            printf("\n\n");
        }

        // 5(i)
        /*  *
            **
            * *
            *  *
            *****  */
    int n12,row12,col12;
     printf("Enter the value of n:");
     scanf("%d",&n12);
     for(row12=1;row12<=n12;row12++)
     {
         for(col12=1;col12<=row12;col12++)
         {
             if(row12==n12 || col12==1  || row12==col12)
                printf("*");
             else
                printf(" ");
         }
         printf("\n\n");
    }

    // 5(ii)
     /*      *
            **
           * *
          *  *
         *****  */

    int n13,row13,col13,space13;
     printf("Enter the value of n:");
     scanf("%d",&n13);
     for(row13=1;row13<=n13;row13++)
     {

         for(col13=1;col13<=n13;col13++)
         {
             if(row13==n13  ||col13==n13 ||col13==n13-row13+1) //|| col13==n13-row13+1)
                printf("*");
             else
                printf(" ");
         }
         printf("\n\n");
     }

     // 5(iii)
     /*           *
                 * *
                *   *
               *     *
              *********       */
    int n14,row14,col14,space14;;
        printf("Enter the value of n:\n");
        scanf("%d",&n14);
        for(row14=1;row14<=n14;row14++)
        {
            for(space14=1;space14<=n14-row14;space14++)
            {
               printf(" ");
            }
            for(col14=1;col14<=2*row14-1;col14++)
            {
if(row14==1||row14==n14||col14==1||col14==(2*row14-1))
{
                printf("*");
}
else
{
printf(" ");
}
            }
            printf("\n");
        }



        // 6(i)
        /*   *****
             ****
             ***
             **
             *     */
      int n15,row15,col15;
        printf("Enter the value of n:");
        scanf("%d",&n15);
        for(row15=n15;row15>=1;row15--)
        {
            for(col15=1;col15<=row15;col15++)
            {
                printf("*");
            }
            printf("\n\n");
        }

        //6(ii)
        /*  *****
             ****
              ***
               **
                *   */
        int n16,row16,col16,space16;
        printf("Enter the value of n:");
        scanf("%d",&n16);
        for(row16=n16;row16>=1;row16--)
        {
            for(space16=n16-1;space16>=row16;space16--)
            {
                printf(" ");
            }
            for(col16=1;col16<=row16;col16++)
            {
                printf("*");
            }
            printf("\n\n");
        }

        // 6(iii)
        /*    *********
               *******
                *****
                 ***
                  *    */

        int n17,row17,col17,space17;
        printf("Enter the value of n:");
        scanf("%d",&n17);
        for(row17=n17;row17>=1;row17--)
        {
            for(space17=1;space17<=n17-row17;space17++)
            {
               printf(" ");
            }
            for(col17=1;col17<=2*row17-1;col17++)
            {
                printf("*");
            }
            printf("\n\n");
        }

        // 7(i)
        /*  *****
            *  *
            * *
            **
            *         */

    int n18,row18,col18;
     printf("Enter the value of n:");
     scanf("%d",&n18);
     for(row18=n18;row18>=1;row18--)
     {
         for(col18=1;col18<=row18;col18++)
         {
             if(row18==n18 || col18==1  || row18==col18)
                printf("*");
             else
                printf(" ");
         }
         printf("\n\n");
    }

    //7(ii)
    /*   *****
          *  *
           * *
            **
             *  */
    int n19,row19,col19,space19;
     printf("Enter the value of n:");
     scanf("%d",&n19);
     for(row19=n19;row19>=1;row19--)
     {

         for(col19=1;col19<=n19;col19++)
         {
             if(row19==n19  ||col19==n19 ||col19==n19-row19+1) //|| col13==n13-row13+1)
                printf("*");
             else
                printf(" ");
         }
         printf("\n\n");
     }

     // 7(iii)
     /*   ********
           *    *
            *  *
              *        */

 int n20,row20,col20,space20;
        printf("Enter the value of n:\n");
        scanf("%d",&n20);
        for(row20=n20;row20>=1;row20--)
        {
            for(space20=1;space20<=n20-row20;space20++)
            {
               printf(" ");
            }
            for(col20=1;col20<=2*row20-1;col20++)
            {
if(row20==1||row20==n20||col20==1||col20==(2*row20-1))
{
                printf("*");
}
else
{
printf(" ");
}
            }
            printf("\n");
        }



    return 0;
}

