/*    *********
       *       *
        *       *
         *       *
          *       *
           ********     */

#include<stdio.h>
int main()
{
    int row,col,space,TotalRow;
    printf("Enter TotalRow:");
    scanf("%d",&TotalRow);
    for(row=1;row<=TotalRow;row++)
    {
        for(space=1;space<=row-1;space++)
        {
            printf(" ");
        }
        for(col=1;col<=TotalRow;col++)
        {
            if(row==1 || row==TotalRow || col==1 || col==TotalRow)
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
   // printf("\n");
    return 0;
}
