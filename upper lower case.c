// upper to lower case
#include<stdio.h>
int main()
{
    char A,c;
    printf("Enter a uppercase character:");
    scanf("%c",&A);
   // c=A+32;
    printf("%c\n",A+32);
    return 0;
}

//lower to apper case
#include<stdio.h>
int main()
{
    char a;
    printf("Enter a lowercase character:");
    scanf("%c",&a);
    printf("%c",a-32);
    return 0;
}
