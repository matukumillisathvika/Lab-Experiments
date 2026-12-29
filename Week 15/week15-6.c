#include<stdio.h>
int main()
{
    FILE *fp;
    char ch;
    int n,size,i;
    fp=fopen("sample.txt","r");
    if(fp==NULL)
    {
        printf("File cannot be opened");
        return 0;
    }
    printf("Enter number of characters: ");
    scanf("%d",&n);
    fseek(fp,0,SEEK_END);
    size=ftell(fp);
    if(n>size)
        n=size;
    fseek(fp,-n,SEEK_END);
    printf("Last %d characters:\n",n);
    for(i=0;i<n;i++)
    {
        ch=fgetc(fp);
        putchar(ch);
    }
    fclose(fp);
    return 0;
}