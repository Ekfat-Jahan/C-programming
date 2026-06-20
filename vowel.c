//if-else
#include<stdio.h>
int main()
{
    char C;
    printf("Enter a small letter:");
    scanf("%c",&C);
    if(C=='a'||C=='e'||C=='i'||C=='o'||C=='u')
    printf("Vowel");
    else
        printf("Consonent");
    return 0;
}

//switch

#include<stdio.h>
int main()
{
    char A;
    printf("Enter a small letter:");
    scanf("%c",&A);
    switch(A)
    {
    case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        {
            printf("Vowel");
            break;
        }
        default:
            printf("Consonent");
    }
    return 0;
}
