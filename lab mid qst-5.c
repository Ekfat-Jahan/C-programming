#include<stdio.h>
int main()
{
     int n;
     printf("Enter the value of n:");
     scanf("%d",&n);
    char arr[n];

    printf("Enter a string: ");
    gets(st);

    int i=0;
    int x=0;

    char st2[500];
    while(st[i]!='\0')
    {
        if(st[i]=='a'||st[i]=='e'||st[i]=='i'||st[i]=='o'||st[i]=='u'||st[i]=='A'||st[i]=='E'||st[i]=='I'||st[i]=='O'||st[i]=='U')
        {
            i++;
            continue;
        }

        st2[x]=st[i];
        x++;
        i++;
    }

    printf("Output string: ");
    puts(st2);

}
