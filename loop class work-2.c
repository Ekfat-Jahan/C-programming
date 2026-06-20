//1-2+3-4+5-6+.........+100 (sum)
#include<stdio.h>
int main()
{
    int i,n,even=0,odd=0;
    printf("Enter the number:");
    scanf("%d",&n);
    i=1;
    while(i<=n)

    {
        if(i%2==0)
            even=even+i;
        else
            odd=odd+i;
            i++;
    }
    printf("=%d\n\n\n",odd-even);
    return 0;
}
