#include<stdio.h>
int main()
{
    int m,n,o,row1;

    printf("Enter the number of row: ");
    scanf("%d",&row1);

    for(m=1;m<=row1;m++)
    {
        for(n=1;n<=m;n++)
            {
                if(n%2==0&&m%2==0)
                {
                    printf("%d ",n);
                }

                else if(n%2!=0&&m%2!=0)
                {
                    printf("%d ",n);
                }
            }

            printf("\n");
    }

    return 0;
}
