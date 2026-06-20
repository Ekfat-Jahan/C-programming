// T2

#include<stdio.h>
#include<string.h>
int main()
{
    char noun[50],name[30],temp[30];
    printf("Noun: ");
    gets(noun);
    printf("Your Name: ");
    gets(name);

    int n,n2,count=0,l=0;
    n=strlen(noun);
    n2=strlen(name);

        if((noun[n-2]=='s' && noun[n-1]=='h')||(noun[n-2]=='c' && noun[n-1]=='h')|| noun[n-1]=='o' ||noun[n-1]=='s' )
        {
    noun[n]='e';
           noun[n+1]='s';
           noun[n+2]='\0';
        }
        else
        {
            noun[n]='s';
           noun[n+1]='\0';

        }

        for(int i=0;i<n2;i++)
        {
            count++;
            if(name[i]==32)
            {
                break;
            }

        }

         for(int i=count;i<n2;i++)
        {
            temp[l]=name[i];
            l++;

        }
        temp[l]=',';
        l++;
        temp[l]=32;
        l++;

        for(int i=0;i<count;i++)
        {
            temp[l]=name[i];
            l++;

        }
        temp[l]='\0';

        printf("Length of the noun: %d\n",n);
        printf("Plural: %s\n",noun);
        printf("%s",temp);

        return 0;


    }
