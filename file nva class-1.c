#include <stdio.h>
#include<string.h>
#include<stdlib.h>

/*int main()
{
    FILE *fp;
    fp=fopen("hi.txt","wt+");

fprintf(fp, "MY NAME IS Ekfat .MY HOBBY IS baking");


fclose(fp);
}*/
{
char sinput[500];
File *fp;
fp=fopen("hi.txt","rt");
//fscanf(fp,"%s",sinput);
fgets(sinput,500,fp);
fgets(sinput,500,fp);
printf("%s",sinput);
fclose(fp);
return 0;
}


