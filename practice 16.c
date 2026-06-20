#include<stdio.h>
int main()
{
    char first_letter;
    int age;
    float ht;
    printf("What is your first letter?");
    scanf("%c",&first_letter);
    printf("What is your age?");
    scanf("%d",&age);
    printf("What is your height?");
    scanf("%f",&ht);
    printf("You are %d years old and your height is %f ft",age,ht);
    return 0;

}
