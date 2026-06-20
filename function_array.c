// Fibonacchi
#include<stdio.h>
void fibonacchi(int fib[],int size,int x)
{
     fib[0]=0,fib[1]=1;
    for(int i=2;i<=x;i++)
    {
        fib[i]=fib[i-1]+fib[i-2];
    }

    for(int i=0;i<=x;i++)
    {
        printf("%d ",fib[i]);
    }
}
// Largest number
int largestValue(int max[],int size)
{
    int big=max[0];
    for(int i=1;i<size;i++)
    {
        if(max[i]>big)
        {
            big=max[i];
        }
    }
   return big;
}
// smallest number
int smallestValue(int min[],int size)
{
    int small=min[0];
    for(int i=1;i<size;i++)
    {
        if(min[i]<small)
        {
            small=min[i];
        }
    }
   return small;
}
int middleValue(int mid[],int size)
{
    int middle;
     for(int i=1;i<size;i++)
    {
        middle=mid[size/2];
    }
    return middle;
}
  void reverse(int rev_A[],int size)
    {
        int temp;
        printf("Enter elements:");
        for(int i=0;i<size;i++)
        {
            scanf("%d",&rev_A[i]);
        }
       int i=0;
       int j=size-1;
       while(i<j)
       {
           temp=rev_A[i];
           rev_A[i]=rev_A[j];
           rev_A[j]=temp;
           i++;
           j--;
       }
       printf("The Reverse order is:\n");
       for(int i=0;i<size;i++)
        printf("%d ",rev_A[i]);
    }
int main()
{
    int n;
    printf("Enter the size of array:");
    scanf("%d",&n);
    int arr[n];
    int term;
    printf("Enter the term:");
    scanf("%d",&term);
    fibonacchi(arr,n,term);
    printf("\n");
     for(int i=0;i<n;i++)
    {
        printf("Enter %dth element:",i+1);
        scanf("%d",&arr[i]);
    }
    int result;
    result=largestValue(arr,n);
    printf("Largest value is: %d\n",largestValue(arr,n));
    result=smallestValue(arr,n);
    printf("Smallest value is: %d\n",smallestValue(arr,n));
    result=middleValue(arr,n);
    printf("Middle value is: %d\n",middleValue(arr,n));
    reverse(arr,n);
    return 0;

}
