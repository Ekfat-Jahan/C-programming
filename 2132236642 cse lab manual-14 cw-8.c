//Exercise-1
//nter first and last index of searching value
#include<stdio.h>
int main()
{
    int n,i;
    printf("Enter array size:");
    scanf("%d",&n);
    int arr[n];
    for(i=0;i<n;i++)
    {
        printf("Enter %dth element:",i+1);
        scanf("%d",&arr[i]);
    }
    int value;
    printf("Enter the value that you want to search:");
    scanf("%d",&value);
    printf("Index of searching keys are:");

    int count=-1;
    for(i=0;i<n;i++)
    {
       if(value==arr[i])
       {
           if(count==-1)
           {
               printf("1st index: %d",i);
               count=i;
           }

           else
           {
               count=i;
           }


       }

    }

    printf("\nlast index: %d",count);
 return 0;

}

// Exercise-2
#include<stdio.h>
int main()
{
    int n,i;
    printf("Enter array size:");
    scanf("%d",&n);
    int arr[n];
    for(i=0;i<n;i++)
    {
        printf("Enter %dth element:",i+1);
        scanf("%d",&arr[i]);
    }
    int value;
    printf("Enter the value that you want to search:");
    scanf("%d",&value);
    printf("Index of searching keys are:");
    for(i=0;i<n;i++)
    {
       if(value==arr[i])
       {
           printf("%d,",i);
       }

    }

 return 0;

}


// Exercise-3
// print all the index of largest number
#include<stdio.h>
int main()
{
    int n;
    printf("Ente array size:");
    scanf("%d",&n);
    int arr[n],i;
    for(i=0;i<n;i++)
    {
        printf("Enter %dth element:",i+1);
        scanf("%d",&arr[i]);
    }
    int largest=arr[0];
    printf("Index of largest number are:");
     for(i=0;i<n;i++)
     {
         if(arr[i]>largest)
         {
             largest=arr[i];
         }
         if(largest==arr[i])
         printf("%d,",i);
     }
     return 0;
}

// Exercise-4
// print all the index of smallest number
#include<stdio.h>
int main()
{
    int n;
    printf("Enter array size:");
    scanf("%d",&n);
    int arr[n],i;
    for(i=0;i<n;i++)
    {
        printf("Enter %dth element:",i+1);
        scanf("%d",&arr[i]);
    }
    int smallest=arr[0];
    printf("Index of smallest number are:");
     for(i=0;i<n;i++)
     {
         if(arr[i]<smallest)
         {
             smallest=arr[i];
         }
         if(smallest==arr[i])
         printf("%d,",i);
     }
     return 0;
}


// Assignment-1
//delete the first element which matches with the search key
#include<stdio.h>
int main()
{
    int n;
    printf("Enter array size:");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        printf("Enter %dth element:",i+1);
        scanf("%d",&arr[i]);
    }

    int count=0;
    int arr2[n-1],value;
    printf("Enter a search key: ");
    scanf("%d",&value);

    for(int i=0;i<n;i++)
    {
        if(value==arr[i])
        {

            count=i;
            break;
        }
    }

    printf("New elements are: ");
    for(int i=0;i<n;i++)
    {
        if(count==i)
        {
            continue;
        }
        printf("%d ",arr[i]);
    }

    return 0;
}


// Assignment-2
// delete all the elements which matches with the search key
#include<stdio.h>
int main()
{
    int n;
    printf("Enter array size:");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        printf("Enter %dth element:",i+1);
        scanf("%d",&arr[i]);
    }

    int count=0;
    int arr2[n-1],value;
    printf("Enter a search key: ");
    scanf("%d",&value);

    printf("New elements are: ");
    for(int i=0;i<n;i++)
    {
        if(value==arr[i])
        {
            continue;
        }
        printf("%d ",arr[i]);
    }

    return 0;
}


// Assignment-3
// 2nd largest and lowest
#include <stdio.h>
int main()
{
    int n,i,j=0,large,large2nd,small,small2nd;
    printf("Enter array size: ");
    scanf("%d",&n);
    int arr[n];
   // printf("Enter %dth elements in the array : ",i+1);

    for(i=0; i<n; i++)
    {
         printf("Enter %dth elements in the array : ",i+1);
        scanf("%d",&arr[i]);
    }

    large=large2nd=small;

    for(i=0; i<n; i++)
    {
        if(large<arr[i])
        {
            large2nd=large;
            large=arr[i];
        }
        else if(large2nd<arr[i] && arr[i]!=large)
        {
            large2nd=arr[i];
        }
    }

    small=small2nd=large;

    for(int i=0;i<n;i++)
    {
        if(arr[i]<small)
		{
			small2nd=small;
			small=arr[i];
		}
		else if(arr[i] < small2nd && arr[i]!=small)
		{
			small2nd=arr[i];
		}
    }


    printf("The Second largest element in the array is :  %d \n", large2nd);
    printf("The Second smallest element in the array is :  %d \n", small2nd);

    return 0;
}


// Assignment-4
//find the average and which element is greater than average
#include<stdio.h>
int main()
{
    int n;
    printf("Enter array size:");
    scanf("%d",&n);
    float arr[n];
    int sum=0;
    for(int i=0;i<n;i++)
    {
        printf("Enter %dth element:",i+1);
        scanf("%f",&arr[i]);
        sum=sum+arr[i];
    }
    printf("Sum is: %d\n",sum);
    float avg=(float)sum/n;
    printf("Average is:%f\n",avg);
    printf("The element greater than average:");
     for(int i=0;i<n;i++)
     {
         if(arr[i]>avg)
            printf("%f, ",arr[i]);
     }
     return 0;
}


// Assignment-5
// pallindrome
#include<stdio.h>
int main()
{
    char arr[100];
    int len,palind=0;
    printf("Enter string:");
    gets(arr);
    len=strlen(arr);

    for(int i=0; i<len; i++)
    {
        if(arr[i]!=arr[len-i-1])
        {
            palind++;
            break;
        }
    }

    if(palind==0)
    {
        printf("It is a palindrome");
    }

    else
    {
        printf("It is not a palindrome");
    }

    return 0;
}


// Assignment-6
// count capital and small letter
#include<stdio.h>
int main()
{
    char arr[100];
    int len;
    printf("Enter string:");
    gets(arr);
    len=strlen(arr);

    int capital=0,small=0;
    for(int i=0; i<len; i++)
    {
        if(arr[i]>='A'&&arr[i]<='Z')
        {
            capital++;
        }
        else if(arr[i]>='a'&&arr[i]<='z')
        {
            small++;
        }
    }

    printf("Number of capital letters: %d\n",capital);
    printf("Number of small letters: %d\n",small);

    return 0;

}



