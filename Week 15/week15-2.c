#include<stdio.h>
int main()
{
    FILE *fp;
    char str[100];
    printf("Enter text: ");
    scanf(" %[^\n]",str);
    fp=fopen("data.dat","wb");
    fwrite(str,sizeof(str),1,fp);
    fclose(fp);
    fp=fopen("data.dat","rb");
    fread(str,sizeof(str),1,fp);
    printf("File contents: %s",str);
    fclose(fp);
    return 0;
}