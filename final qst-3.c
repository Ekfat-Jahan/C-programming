//T-3

/*//b
#include<stdio.h>
void sum_series(int num)
{
    int i=1;
    float sum=0;

    for(i=1;i<=num;i=i+1)
        sum=sum+1.0/pow(3,i);
    printf("sum=%f",sum);

}
int main()
{
int n;
printf("Enter the value of n:");
scanf("%d",&n);
sum_series(n);

}*/



//a
#include <stdio.h>
void main()
{
   int *a,i,j,tmp,n;
 	printf("\n\n Pointer : Sort an array using pointer :\n");
	printf("--------------------------------------------\n");

   printf(" Input the number of elements to store in the array : ");
   scanf("%d",&n);

   printf(" Input %d number of elements in the array : \n",n);
   for(i=0;i<n;i++)
      {
	  printf(" element - %d : ",i+1);
	  scanf("%d",a+i);
	  }
   for(i=0;i<n;i++)
   {
    for(j=i+1;j<n;j++)
    {
       if( *(a+i) > *(a+j))
       {
      tmp = *(a+i);
      *(a+i) = *(a+j);
      *(a+j) = tmp;
       }
    }
   }
   printf("\n The elements in the array after sorting : \n");
   for(i=0;i<n;i++)
      {
	  printf(" element - %d : %d \n",i+1,*(a+i));
	  }
printf("\n");
}
