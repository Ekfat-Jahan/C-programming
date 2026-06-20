//**assignment-1**
#include<stdio.h>
#include<math.h>
int main()
{
    int a,b,c;
    printf("Enter the value of sides ab,bc and ca:");
    scanf("%d%d%d",&a,&b,&c);
    if((a+b>c)&&(b+c>a)&&(c+a>b))
       printf("This is a valid triangle\n\n");
    else
        printf("This is an invalid triangle\n\n");

    //**assignment-2**
    int x,y,z;
    printf("Enter the value of angle <x,<y & <z in degree: ");
    scanf("%d%d%d",&x,&y,&z);
    if(x+y+z==180)
        printf("This triangle is valid\n\n");
    else
        printf("This triangle is not valid\n\n");

    //**assignment-3**
    char ch;
    printf("Enter a character:");
    scanf(" %c",&ch);
    switch(ch)
    {

       case '0':
            printf("Valid hexadecimal digit");
            break;
       case '1':
            printf("valid hexadecimal digit\n\n");
            break;
       case '2':
            printf("valid hexadecimal digit\n\n");
            break;
        case '3':
            printf("valid hexadecimal digit\n\n");
            break;
        case '4':
            printf("valid hexadecimal digit\n\n");
            break;
        case '5':
            printf("valid hexadecimal digit\n\n");
            break;
        case '6':
            printf("valid hexadecimal digit\n\n");
            break;
        case '7':
            printf("valid hexadecimal digit\n\n");
            break;
        case '8':
           printf("valid hexadecimal digit\n\n");
            break;
        case '9':
            printf("valid hexadecimal digit\n\n");
            break;
        case 'A':
            printf("valid hexadecimal digit\n\n");
            break;
        case 'B':
            printf("valid hexadecimal digit\n\n");
            break;
        case 'C':
            printf("valid hexadecimal digit\n\n");
            break;
        case 'D':
            printf("valid hexadecimal digit\n\n");
            break;
        case 'E':
            printf("valid hexadecimal digit\n\n");
            break;
        case 'F':
           printf("Valid hexadecimal digit\n\n");
           break;
        default:
           printf("Invalid hexadecimal digit\n\n");
    }
   // if((ch>=0)&&(ch<=9))
   // printf("valid hexadecimal");
   // else if((ch=='A')||(ch=='B')||(ch=='C')||(ch=='D')||(ch=='E')||(ch=='F'))
            //printf("Valid hexadecimal digit\n\n");
   // else
           // printf("Invalid hexadecimal digit\n\n");

    //**assignment-3**
    float g;
    printf("Enter the value of a number:");
    scanf("%f",&g);
    if(g-(int)g==0)
        printf("It is integer\n\n");
    else
        printf("It is not integer\n\n");

    //**assignment-5**

        float r,s,diagonal,diameter;
    printf("Enter the radius of a circle:");
    scanf("%f",&r);

    printf("Enter the side of square:");
    scanf("%f",&s);


    diameter=2*r;
    diagonal=s*sqrt(2);

    if(diagonal<=diameter)
        printf("The square can be placed inside that circle\n");
    else
        printf("The square can not be placed inside that circle\n");





    return 0;


}
