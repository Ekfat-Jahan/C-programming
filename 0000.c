#include<stdio.h>
int main()

{
       int m,n,o;
    printf("Enter the value of m,n &o:");
    scanf("%d %d %d",&m,&n,&o);
    int D[m][n][o];
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            for(int k=0;k<o;k++)
            {
            printf("Enter [%d][%d][%d]:",i,j,k);
            scanf("%d",&D[i][j][k]);
            }
        }
    }
     for(int i=0;i<12;i++)
    {
        for(int j=0;j<n;j++)
        {
             for(int k=0;k<o;k++)
             {
            printf("%d ",D[i][j][k]);
             }
        }
        printf("\n");
    }
    return 0;
}
