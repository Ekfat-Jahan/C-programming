#include<stdio.h>
int main()
{
    int i=60,j=80,*pi=&i,*pj=&j;
    j=*pi-5;
    pi=pj;
    printf("i=%d\n",i);
    printf("j=%d\n",j);
    printf("*pj=%d\n",*pj);
    printf("pi=%d\n",pi);
    return 0;
}
