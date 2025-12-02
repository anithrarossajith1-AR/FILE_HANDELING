#include<stdio.h>
int main()
{
FILE *fp;
fp=fopen("file1.txt","r");
char arr[50];
if(fp!=NULL)
{
    fgets(arr,50,fp);
    printf("%s",arr);
}
else
{
    printf("error");

}
fclose(fp);
}