#include<stdio.h>
int main()
{
    char first_letter;
    int age;
    float ht;
    printf("What is the first letter of your name?");
    scanf("%c",&first_letter);
    printf("Nice to meet you");
    printf("\nWhat is your age?");
    scanf("%d",&age);
    printf("What is your height?");
    scanf("%f",&ht);
    printf("You are %d years old,and your height is %f\n",age,ht);
    return 0;
}
