#include<stdio.h>
#include<string.h>
int main()
{
    int str[1000];
    printf("Enter name:\n");
    gets(str);
    gets(str);
    gets(str);
    gets(str);
    gets(str);
    gets(str);
    rand(str);
    printf("Name selected:\n");
    //rand(str);
    printf("%s,Would you please answer the question",rand(str));
    return 0;

}
