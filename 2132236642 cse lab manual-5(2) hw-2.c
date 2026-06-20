#include<stdio.h>
int main()
{
    float S,T,B_T;//B_T=base tax
    printf("Enter the salary:");
    scanf("%f",&S);
    printf("Enter the base tax:");
    scanf("%f",&B_T);
//t
    if((S>=0.00)&&(S<=14999.99))
    {
        T=B_T+(0.15*(S-0.00));
        printf("Your tax is %f\n\n",T);

    }
    else if((S>=15000.00)&&(S<=29999.99))
    {
        T=B_T+(0.18)*(S-15000.00);
        printf("Your tax is %f\n\n",T);
    }
     else if((S>=30000.00)&&(S<=49999.99))
    {
        T=B_T+((0.22)*(S-30000.00));
        printf("Your tax is %f\n\n",T);
    }
     else if((S>=50000.00)&&(S<=79999.99))
    {
        T=B_T+(0.27)*(S-50000.00);
        printf("Your tax is %f\n\n",T);
    }
     else if((S>=80000.00)&&(S<=150000.00))
    {
        T=B_T+(0.33)*(S-80000.00);
        printf("Your tax is %f\n\n",T);
    }
    else
        ("Invalid\n\n");

    //**Assignment-2**
    int semester_no;
    printf("Your semester is:");
    scanf("%d",&semester_no);
    if(semester_no==0)
        printf("Invalid Semester\n\n");
    else if((semester_no>=1)&&(semester_no<=3))
        printf("Freshman\n\n");
    else if((semester_no>=4)&&(semester_no<=6))
        printf("Sophomore\n\n");
    else if((semester_no>=7)&&(semester_no<=9))
        printf("Junior\n\n");
    else if((semester_no>=10)&&(semester_no<=12))
        printf("Senior\n\n");
    else if(semester_no>12)
        printf("You must graduate soon\n\n");
    else
        printf("Invalid\n\n");

    //***Assignment-3***
    char s;
    printf("Enter your semester:");
    scanf(" %d",&s);
    switch(s)
    {
    case 0:
        {
        printf("Invalid semester\n\n");
        break;
        }
    case 1:
    case 2:
    case 3:
        {
            printf("Freshman\n\n");
            break;
        }
    case 4:
    case 5:
    case 6:
        {
            printf("Sophomore\n\n");
            break;
        }
    case 7:
    case 8:
    case 9:
        {
          printf("Junior\n\n");
            break;
        }
    case 10:
    case 11:
    case 12:
        {
            printf("Senior\n\n");
            break;

        }
    default:
        {
            printf("You must graduate soon\n\n");
            break;
        }
}

//***Assignment-4***

int c,x,y,new_coordinate;
char d;
printf("Enter current coordinate(x and y position):");
scanf("%d%d",&x,&y);
printf("Enter No. units towards direction:",c);
scanf("%d",&c);
printf("Enter direction:");
scanf(" %c",&d);
if (d=='N')
{
    new_coordinate=y+c;
    printf("New coordinate:(%d,%d)\n\n",x,new_coordinate);
}
    else if (d=='S')
    {
    new_coordinate=y-c;
    printf("New coordinate:(%d,%d)\n\n",x,new_coordinate);
    }
    else if (d=='E')
    {
    new_coordinate=x+c;
    printf("New coordinate:(%d,%d\n\n)",new_coordinate,y);
    }
   else if (d=='W')
   {
    new_coordinate=x-c;
    printf("New coordinate:(%d,%d)\n\n",new_coordinate,y);
   }
    else
    {
        printf("Invalid\n\n");
    }

    //***Assignment-5***
    int C,X,Y,new_coordinate1;
    char D;
    printf("Enter current coordinate(x and y positions):");
    scanf("%d%d",&X,&Y);
    printf("Enter No. units towards direction:");
    scanf("%d",&C);
    printf("Enter direction:");
    scanf(" %c",&D);
    switch (D)
    {
    case 'N':
        {
            new_coordinate1=Y+C;
            printf("New coordinate:%d,%d",X,new_coordinate1);
            break;
        }
    case 'n':
        {
          new_coordinate1=Y+C;
            printf("New coordinate:%d,%d",X,new_coordinate1);
            break;
        }
    case 'S':
        {
            new_coordinate1=Y-C;
            printf("New coordinate:%d,%d\n\n",X,new_coordinate1);
            break;
        }
    case 's':
        {
          new_coordinate1=Y-C;
            printf("New coordinate:%d,%d\n\n",X,new_coordinate1);
            break;
        }
    case 'E':
        {
           new_coordinate1=X+C;
            printf("New coordinate:%d,%d\n\n",new_coordinate1,X);
            break;
        }
    case 'e':
        {
           new_coordinate1=X+C;
            printf("New coordinate:%d,%d\n\n",new_coordinate1,Y);
            break;
        }
    case 'W':
        {
            new_coordinate1=X-C;
            printf("New coordinate:%d,%d\n\n",new_coordinate1,Y);
            break;
        }
    case 'w':
        {
            new_coordinate1=X-C;
            printf("New coordinate:%d,%d\n\n",new_coordinate1,Y);
            break;
        }
    default:
        {
            printf("Invalid\n\n");
            break;
        }
    }

    return 0;

}
