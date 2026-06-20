#include<stdio.h>
int main()
{
    int n;
    printf("Enter array size:");
    scanf("%d",&n);
    int A[n];
    int highest=0;
    for(int i=0;i<n;i++)
    {
        printf( "Enter %dth element:",i+1 );
     scanf("%d",&A[i]);
       if(A[i]>highest)
        highest=A[i];
    }
    int lowest=A[0];
     for(int i=0;i<n;i++)
    {
       if(A[i]<lowest)
        lowest=A[i];
    }
    int middle;
    middle=A[n/2];
    printf("Highest number: %d\n",highest);
     printf("Lowest number:%d\n",lowest);
     printf("middle number:%d\n",middle);
     return 0;
}



