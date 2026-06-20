//Make 5 problems using while loop and solve them

//** Problem-1**
//Write 1-10 in ascending order:
#include<stdio.h>
int main()
{
    int i=1;
    while(i<=10)
    {
        printf("%d ",i);
        i++;
    }

  //**Problem-2**
  // 1-10 descending order:
  int x=10;
  while(x>=1)
  {
      printf("\n%d\n",x);
      x--;
  }

  //**Problem-3**
  //A-Z
  char alphabet='A';
  while(alphabet<='Z')
  {
      printf(" \t%c  ",alphabet);
      alphabet++;
  }



//**Problem-4**
//1+2+3+...........+n
int y,n,sum=0;
printf("\nEnter the value of n:");
scanf("%d",&n);
 y=1;
while(y<=n)
{
    sum+=y;
    y++;
}
printf("Sum is: %d\n",sum);



    //**problem-5**
    // odd number
    int z;
    z=1;
    while(z<=20)

    {
       printf("\t%d",z);
       z+=2;
    }




    return 0;



}



