//task 01
#include<stdio.h>

void area_peri(float r, float *area, float *p)
{
    *area = 3.1416 * r * r;
    *p = 2 * 3.1416 * r;
}

int main()
{
    float radius, area, perimeter;

    printf("Enter the radius of a circle:");
    scanf("%f", &radius);

    area_peri(radius, &area, &perimeter);

    printf("Area of the circle is = %0.2f\n", area);
    printf("Perimeter of the circle is = %0.2f\n", perimeter);

    return 0;
}

//task 02
#include<stdio.h>
 int main()
{
   int a[5],b[5],c,total[5];
   printf("Enter the elements of 1st array: \n");
   for(c=0;c<5;c++)
   {
   scanf("%d",&a[c]);
   }
   printf("Enter the elements of 2nd array:\n ");
   for(c=0;c<5;c++)
   {
   scanf("%d",&b[c]);
   }
   for(c=0;c<5;c++)
   {
   total[c]=a[c]+b[c];
   }
   printf("\nElements of total array:\n");
   for(c=0;c<5;c++)
   {
   printf("\n %d",total[c]);

   }
}


//task 03
#include <stdio.h>

void sort1(int *arr, int n)
{
    int p,q;

    for(p=0;p<n;p++)
    {
        for(q=p+1;q<n;q++)
        {
            if(arr[p]>arr[q])
            {
                int temp = arr[p];
                arr[p] = arr[q];
                arr[q] = temp;
            }
        }
    }
}

void sort2(int *arr, int n)
{
    int p;
    printf("\nIn ascending Order: \n");
    for(p=0;p<n;p++)
    {
        printf("%d ",*(arr+p));
    }

    printf("\nIn descending Order: \n");

    for(p=n-1;p>=0;p--)
    {
        printf("%d ",*(arr+p));
    }
}

int main()
{
    int numbers[10],p;
    int n=*(&numbers+1)-numbers;

    for(p=0;p<n;p++)
    {
        printf("Enter %d number: ", p+1);
        scanf("%d", &numbers[p]);
    }

    sort1(numbers,n);

    sort2(numbers,n);

    return 0;
}


//task 04
#include <stdio.h>
#define Maximum_Size 100

int main()
{
    int arr[Maximum_Size];
    int size,a,Search,found;

    printf("Enter the size of array: ");
    scanf("%d",&size);

    printf("Enter the elements of array:\n");
    for(a=0; a<size; a++)
    {
        scanf("%d", &arr[a]);
    }

    printf("\nEnter element to search: ");
    scanf("%d", &Search);

    found = 0;

    for(a=0;a<size;a++)
    {
        if(arr[a] == Search)
        {
            found = 1;
            break;
        }
    }

    if(found == 1)
    {
        printf("\n%d is found at position %d", Search,a+1);
    }
    else
    {
        printf("\n%d is not found in the array",Search);
    }

    return 0;
}


