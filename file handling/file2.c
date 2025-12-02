#include<stdio.h>
int main()
{
    FILE *fp;
    char name[20];
    int age;
    fp = fopen("file2.txt", "a");
    printf("enter the name and age : ");
    scanf("%s %d", name, &age);
    fprintf(fp, "Name: %s\nAge: %d\n", name, age);
    fclose(fp);
    
    fp = fopen("file2.txt", "r");
    char line[100];
    while(fgets(line, sizeof(line), fp)) 
    {
        printf("%s", line);
    }
    fclose(fp);
    return 0;
}