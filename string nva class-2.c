#include<stdio.h>
#include<string.h>
int main()
{
    char str1[1000];
    char str2[1000];
    char str3[1000];
    printf("Print string 1:\n");
    gets(str1);
    printf("Print string 2:\n");
    gets(str2);
    printf("Length of 1st sring is: %d\n",strlen(str1));
    printf("Length of 2nd sring is: %d\n",strlen(str2));

    if (strcmp(str1,str2)>0)
        printf("The  string is large\n");
    else
        if (strcmp(str1,str2)<0)
        printf("The  string is small\n");
    else
        printf("Both string are same\n");
        strcpy(str3,str1);
        printf("Third string is:%s",str3);

    return 0;

}
