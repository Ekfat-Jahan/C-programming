#include<stdio.h>
int main()
{
    int n;
    printf("Enter the coloumn & row size:");
    scanf("%d",&n);
    int A[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("Enter [%d][%d]:",i,j);
            scanf("%d",&A[i][j]);
        }
    }
    printf("Matrix 1 is:\n");
     for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("%d ",A[i][j]);
        }
    printf("\n");
    }
     int B[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("Enter [%d][%d]:",i,j);
            scanf("%d",&B[i][j]);
        }
    }
    printf("Matrix 2 is:\n");
     for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("%d ",B[i][j]);
        }
    printf("\n");
    }
  int sub[n][n];
     printf("sub of matrix is:\n");
     for(int i=0;i<n;i++)
     {
         for(int j=0;j<n;j++)
         {
             sub[i][j]=2*(A[i][j]-B[i][j]);
             printf("%d ",sub[i][j]);
         }
         printf("\n");
     }
    return 0;
}
