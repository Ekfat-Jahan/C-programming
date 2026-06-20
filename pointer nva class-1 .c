#include<stdio.h>
int main()
{
  /*  int x=145;
    int *p;
    p=&x;
    printf("%d\n",x);
    printf("%p\n",&x);
    printf("%p\n",p);
    return 0;*/

    int m=5;
    int *p;
    p=&m;
    //(*p)++;
    printf("%p",*p);
    return 0;
}
