 #include<stdio.h>
 int main()
 {
    int p,q,sum1;
     printf("Enter the value of n=");
     scanf("%d",&p);
     sum1=0;
     for(q=1;q<=p;q++)
     {
         sum1=sum1+q*q;
     }
     printf("sum=%d\n",sum1);
     return 0;





 }
