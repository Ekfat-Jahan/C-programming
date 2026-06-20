
//**exercise-1**
#include<stdio.h>
int main()
{
    char ch;
    printf("Enter the first letter of the fruit:");
    scanf("%c",&ch);
    switch(ch)
    {
    case 'M':
        printf("Mango----Tk.500/kg\n\n");
        break;
    case 'm':
        printf("Mango----Tk.500/kg\n\n");
        break;
    case 'A':
        printf("Apple----Tk.250/kg\n\n");
        break;
    case'a':
        printf("Apple----Tk.250/kg\n\n");
        break;
    case 'B':
        printf("Banana----Tk.130/kg\n\n");
        break;
    case 'b':
        printf("Banana----Tk.130/kg\n\n");
        break;
    case 'C':
        printf("Cherry----Tk.270/kg\n\n");
        break;
    case'c':
        printf("Cherry----Tk.270/kg\n\n");
        break;
    default:
        printf("Invalid\n\n");
    }

    //**Exercise-2**
    float A,B;
    printf("The value of A & B is:");
    scanf("%f%f",&A,&B);
    switch(A>B)
    {

    case 1:
        printf("%f is maximun\n\n",A);
        break;
    default:
        printf("%f is maximum number\n\n",B);
        break;
    }

    //**Exercise-3**
    int x,y,sum,sub,pro,rem;
    double div;
    char c;
    printf("Enter the value of x & y:");
    scanf("%d%d",&x,&y);
    printf("Enter the sign:");
    scanf(" %c",&c);
    switch(c)
    {
    case '+':
        {
            sum=x+y;
            printf("Sum is %d\n\n",sum);
            break;
        }
    case '-':
        {
            sub=x-y;
            printf("Subtraction is %d\n\n",sub);
            break;
        }
    case '*':
        {
            pro=x*y;
            printf("Product is %d\n\n",pro);
            break;
        }

    case '/':
        {
            div=(float)x/y;
            printf("Division is %f\n\n",div);
            break;
        }
     case '%':
        {
            rem=x%y;
            printf("Remainder is %d\n\n",rem);
            break;
        }
    default:
        printf("Invalid\n\n");
        break;
    }

    //**Assignment-1**
    int Year,leap_year;
    printf("Enter the year:");
    scanf("%d",&Year);
    leap_year=((Year%400==0)||(Year%4==0)&&(Year%100!=0));
    switch(leap_year)
    {
   case 1:
    printf("This year is leap year\n\n");
    break;
  // case 0:
   // printf("This year is not leap year\n\n");
   // break;
   default:
    printf("This year is not leap year\n\n");
    break;
    }
    //**Assignment-2**
    int e,f,g,h,i,j,k,l,m,total;
    printf("Enter amount:");
    scanf("%d",&e);
    printf("Enter the amount of notes 500 100 50 20 10 5 2 1:");
    scanf("%d%d%d%d%d%d%d%d",&f,&g,&h,&i,&j,&k,&l,&m);
    total=((f*500)+(g*100)+(h*50)+(i*20)+(j*10)+(k*5)+(l*2)+(m*1));
    printf("Farhan has total %d\n",total);
    if (total>=e)
        printf("It is possible for Farhan to pay the bill\n\n");
    else
    printf("It is not possible fr Farhan to pay the bill\n\n");

    return 0;
}


