#include<stdio.h>

int palindrome(int x);

int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("Output is: %d%d", n,palindrome(n));


    return 0;
}

int palindrome(int x)
{
    int rev=0;
    while(x!=0)
    {
        rev=rev*10+x%10;
        x/=10;
    }

    return rev;


}
