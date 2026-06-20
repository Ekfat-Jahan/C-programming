#include<stdio.h>
int main()
{
    int marks;
    printf("Enter the marks");
    scanf("%d",&marks);
    if (marks<60)
        printf("Excellent\n");
    else if(marks<=70)
        printf("good\n");
    else if (marks<=80)
        printf("bad\n");
    else if (marks<=100)
    printf("no hope,try again");
    return 0;

}
