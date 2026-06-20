/*// Exercise-1
#include<stdio.h>
int main()
{

   char str[100];
   printf("Enter string:");
   gets(str);
   int count=0;
   for(int j=0;str[j]!='\0';j++)
   {
       if(str[j]=='a'||str[j]=='e'||str[j]=='i'||str[j]=='o'||str[j]=='u'||str[j]=='A'||str[j]=='E'||str[j]=='I'||str[j]=='O'||str[j]=='U')
       {
        count++;
       }
   }
   printf("Total number of vowel is:%d",count);

   return 0;
}

// Exercise-2

#include<stdio.h>
int main()
{

    char str[200];

    printf("Enter a string: ");
    gets(str);

    int i=0;
    int x=0;

    char str2[500];
    while(str[i]!='\0')
    {
        if(st[i]=='a'||st[i]=='e'||st[i]=='i'||st[i]=='o'||st[i]=='u'||st[i]=='A'||st[i]=='E'||st[i]=='I'||st[i]=='O'||st[i]=='U')
        {
            i++;
            continue;
        }

        str2[x]=str[i];
        x++;
        i++;
    }

    printf("Output string: ");
    puts(str2);

}


//Exercise-3

#include<stdio.h>
int main()
{

    char str[200];

    printf("Enter a string: ");
    gets(str);

    for(int i=0;str[i]!='\0';i++)
    {

        str[i]=tolower(str[i]);
    }
    for(int i=0;str[i]!='\0';i++)
     {

         if(str[i]>='A'&&str[i]<='Z'||st[ri]>='a'&&str[i]<='z')
         {
                     int count=0;
         for(int j=i+1;str[j]!='\0';j++)
         {
             if(str[i]==str[j])
             {
                 count++;
             }
         }

         if(count==0)
         {
             printf("%c, ",str[i]);
         }
         }
     }

}

// Exercise-4
#include <stdio.h>

#include <string.h>

int main()
{

    int str1[30] = {0};
    char str2[100];
    printf("Enter a string: ");

    gets(str2);


    for(int i=0; i<strlen(str2); i++)
    {
        str1[((int)tolower(str2[i]))-97] += 1;

    }

    printf("Output: \n");
    for(int i=0; i<30; i++)
    {
        if(str1[i] > 0)
            printf("%c/%c: %d, ", (char)(i+97),(char)(i+65), str1[i]);
    }
    return 0;
}*/

// Assignment-1
#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];

    printf("\n Please Enter any String :  ");
    gets(str);

    for(int i = 0; i<strlen(str); i++)
    {
        for(int j = i + 1; str[j] != '\0'; j++)
        {
            if(str[j] == str[i])
            {
                for(int k = j; str[k] != '\0'; k++)
                {
                    str[k] = str[k + 1];
                }
            }
        }
    }

    printf("Output:%s ",str);

    return 0;
}
