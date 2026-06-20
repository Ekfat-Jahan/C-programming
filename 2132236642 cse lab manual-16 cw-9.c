// exercise-1
// print 3*5 matrix and then print 3*(3*5 matrix) matrix
#include<stdio.h>
int main()
{
    int row,col;
    printf("Enter the value of row:");
    scanf("%d",&row);
    printf("Enter the value of col:");
    scanf("%d",&col);
    int A[row][col];
    for(int i=0;i<row;i++)
    {
        for(int j=0;j<col;j++)
        {
            printf("Enter [%d][%d]:",i,j);
            scanf("%d",&A[i][j]);
        }
    }
    printf("1st matrix is:\n");
     for(int i=0;i<row;i++)
    {
        for(int j=0;j<col;j++)
        {
            printf("%d ",A[i][j]);
        }
        printf("\n");
    }
    int A2[row][col],n;
    printf("Enter the value of n:");
    scanf("%d",&n);
    printf("2nd matrix is:\n");
       for(int i=0;i<row;i++)
    {
        for(int j=0;j<col;j++)
        {
            A2[i][j]=(n*(A[i][j]));
            printf("%d ",A2[i][j]);
        }
        printf("\n");
    }
    return 0;
}

// Exercise-2
// print n*n matrix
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
     printf("Upper left triangle:\n");
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(i+j<=n-1)
            {
                printf("%d",A[i][j]);
            }

            else
            {
                printf(" ");
            }
        }

        printf("\n");
    }

    printf("Lower right triangle:\n");
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(i+j==n-1||i+j==n||i+j==n+1)
            {
                printf("%d",A[i][j]);
            }

            else
            {
                printf(" ");
            }
        }

        printf("\n");
    }


    printf("Upper right triangle:\n");
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(j>=i)
            {
                printf("%d",A[i][j]);
            }

            else
            {
                printf(" ");
            }
        }

        printf("\n");
    }

    printf("Lower left triangle:\n");
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(i>=j)
            {
                printf("%d",A[i][j]);
            }

            else
            {
                printf(" ");
            }
        }

        printf("\n");
    }

    printf("Diagonal:\n");
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(i==j)
            {
                printf("%d",A[i][j]);
            }

            else
            {
                printf(" ");
            }
        }

        printf("\n");
    }


    printf("Reverse diagonal:\n");
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(i+j==n-1)
            {
                printf("%d",A[i][j]);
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

//Exercise-3
// r*c matrix and print sum of even numbers of that matrix
#include<stdio.h>
int main()
{
    int row,col;
    printf("Enter row & coloumn size:",row,col);
    scanf("%d %d",&row,&col);
    int A[row][col];
    for(int i=0;i<row;i++)
    {
        for(int j=0;j<col;j++)
        {
            printf("Enter [%d][%d]:",i,j);
            scanf("%d",&A[i][j]);
        }
    }
    printf("Matrix is:\n");
    for(int i=0;i<row;i++)
    {
        for(int j=0;j<col;j++)
        {
            printf("%d ",A[i][j]);
        }
    printf("\n");
    }
    int sum=0;
     for(int i=0;i<row;i++)
    {
        for(int j=0;j<col;j++)
        {
            if((A[i][j])%2==0)
            {
                sum=sum+A[i][j];
            }
        }
    }
    printf("Sum of even number is:%d",sum);
    return 0;
}

// Assignmen-1
// Find sum of border element
#include<stdio.h>
int main()
{
    int row,col;
    printf("Enter the size of row & col:",row,col);
    scanf("%d %d",&row,&col);
    int A[row][col];
    for(int i=0;i<row;i++)
    {
        for(int j=0;j<col;j++)
        {
            printf("Enter [%d][%d]:",i,j);
            scanf("%d",&A[i][j]);
        }
    }
    printf("Matrix is:\n");
    for(int i=0;i<row;i++)
    {
        for(int j=0;j<col;j++)
        {
            printf("%d ",A[i][j]);
        }
    printf("\n");
    }
    int sum=0;
     for(int i=0;i<row;i++)
    {
        for(int j=0;j<col;j++)
        {
            if(i==0||i==row-1||j==0||j==col-1)
            {
                sum=sum+A[i][j];
            }
        }
    }
    printf("Sum of main border elments=%d",sum);
    return 0;

}

// Assignment-2
// 5A+7B+9
#include<stdio.h>
int main()
{
    int row,col;
    printf("Enter the value of row:");
    scanf("%d",&row);
    printf("Enter the value of col:");
    scanf("%d",&col);
    int A[row][col];
    printf("For A matrix:\n");
    for(int i=0;i<row;i++)
    {
        for(int j=0;j<col;j++)
        {
            printf("Enter [%d][%d]:",i,j);
            scanf("%d",&A[i][j]);
        }
    }
    printf("5A matrix is:\n\n");
     for(int i=0;i<row;i++)
    {
        for(int j=0;j<col;j++)
        {
            A[i][j]=(5*(A[i][j]));
            printf("%d ",A[i][j]);
        }
        printf("\n");
    }
    printf("For B matrix:\n\n");
     int B[row][col];
    for(int i=0;i<row;i++)
    {
        for(int j=0;j<col;j++)
        {
            printf("Enter [%d][%d]:",i,j);
            scanf("%d",&B[i][j]);
        }
    }
    printf("7B matrix is:\n\n");
     for(int i=0;i<row;i++)
    {
        for(int j=0;j<col;j++)
        {
            B[i][j]=(7*(B[i][j]));
            printf("%d ",B[i][j]);
        }
        printf("\n");
    }
    //int c[row][col]={9};
    int sum[row][col];
    printf("Matrix of sum 5A+7B+9 is:\n\n");
    for(int i=0;i<row;i++)
    {
        for(int j=0;j<col;j++)
        {
            sum[i][j]=((A[i][j])+((B[i])[j])+9);
            printf("%d ",sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}

// Assignment-3
//compute determinant of a 3*3 matrix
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
    printf("Matrix A is:\n");
     for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("%d ",A[i][j]);
        }
    printf("\n");
    }
    int A2;
     for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            A2=((A[0][0]*((A[1][1]*A[2][2])-(A[1][2]*A[2][1])))-(A[0][1]*((A[1][0]*A[2][2])-(A[1][2]*A[2][0])))+(A[0][2]*((A[1][0]*A[2][1])-(A[1][1]*A[2][0]))));
        }
   // printf("\n");
    }
     printf("\n|A|=%d ",A2);
    return 0;
}


