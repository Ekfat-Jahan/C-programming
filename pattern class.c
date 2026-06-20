                                                    /                                                                                                                                                                                                                                                                                                                                                 #include<stdio.h>
int main()
{
    for(int j=0;j<5;j++)
    {
        for(int i=0;i<5;i++)
        {
           printf("%d",j);// or i
        }
        printf("\n");
    }
    return 0;
}

//star pattern
#include<stdio.h>
int main()
{
    for(int j=0;j<5;j++)
    {
        for(int i=0;i<5;i++)
        {
           printf(" * ");// or i
        }
        printf("\n");
    }
    return 0;
}

//
#include<stdio.h>
int main()
{
    int n=10;
    for(int row=1;row<=n;row++)//row
    {
        for(int col=1;col<=n;col++)//coloumn
        {
           if(col==1 ||row==1|| col==n||row==n)
            printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}*/

// * * * *
//  * * * *
//   * * * *
//    * * * *
#include<stdio.h>
int main()
{
    int n=10;
    for(int row=0;row<n;row++)
    {
        for(int col=0;col<row;col++)
        {
           printf(" ");// or i
        }
        for(int col=0;col<n;col++)
        {
        printf("*");
        }
        printf("\n");
    }
    return 0;
}
