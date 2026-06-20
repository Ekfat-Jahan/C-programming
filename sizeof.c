#include<stdio.h>
int main()
{
    int a;
    float b;
    char c;
    double d;
    long int LongInt;
    signed int s;
    printf("Size of int:%d byte\n",sizeof(a));
    printf("Size of float:%d byte\n",sizeof(b));
    printf("Size of char:%d byte\n",sizeof(c));
    printf("Size of double:%d byte\n",sizeof(d));
    printf("Size of long int:%d byte\n",sizeof(LongInt));
    printf("Size of signed int:%d byte\n",sizeof(s));
    return 0;
}
