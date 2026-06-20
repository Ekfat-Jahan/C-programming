#include<stdio.h>

void removecons(char arr[], int n);

int main()
{
    int n;
    printf("Enter the value of n:");
    scanf("%d",&n);
     char arr[n];
     for(int i=0;i<n;i++)
    {
        printf("Enter %dth element:",i+1);
        scanf(" %c",&arr[i]);
    }

    removecons(arr,n);


    return 0;
}

void removecons(char arr[], int x)
{

    for(int i=0;i<x;i++)
    {
        if(arr[i]=='a'||arr[i]=='e'||arr[i]=='i'||arr[i]=='o'||arr[i]=='u')
        {
            printf("%c,",arr[i]);
        }

    }
    printf("\b ");

}
