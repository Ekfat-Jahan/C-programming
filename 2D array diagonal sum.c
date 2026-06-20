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
    printf("Matrix is:\n");
     for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("%d ",A[i][j]);
        }
    printf("\n");
    }
    int sum=0,j;
     printf("Diagonal:\n");
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(i==j)
            {
                printf("%d",A[i][j]);
                sum=sum+A[i][j];
            }

            else
            {
                printf(" ");
            }
        }

        printf("\n");
    }
    printf("Sum is %d\n",sum);
    int sum1=0;
      printf("Reverse diagonal:\n");
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(i+j==n-1)
            {
                printf("%d",A[i][j]);
                sum1=sum1+A[i][j];
            }

            else
            {
                printf(" ");
            }
        }

        printf("\n");
    }
     printf("Sum is %d\n",sum1);
      int n1;
    printf("Enter the coloumn & row size:");
    scanf("%d",&n1);
    int B[n1][n1];
    for(int i=0;i<n1;i++)
    {
        for(int j=0;j<n1;j++)
        {
            printf("Enter [%d][%d]:",i,j);
            scanf("%d",&B[i][j]);
        }
    }
    printf("Matrix B is:\n");
     for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("%d ",A[i][j]);
        }
    printf("\n");
    }
     int summation[n][n];
     printf("Sum of matrix is:\n");
     for(int i=0;i<n;i++)
     {
         for(int j=0;j<n;j++)
         {
             summation[i][j]=A[i][j]+B[i][j];
             printf("%d ",summation[i][j]);
         }
         printf("\n");
     }
    return 0;
}
