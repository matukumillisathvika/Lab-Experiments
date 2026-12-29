#include<stdio.h>
int main()
{
    FILE *fp;
    char ch;
    int lines=0,words=0,chars=0,inword=0;
    fp=fopen("sample.txt","r");
    if(fp==NULL)
    {
        printf("File cannot be opened");
        return 0;
    }
    while((ch=fgetc(fp))!=EOF)
    {
        chars++;
        if(ch=='\n')
            lines++;
        if(ch==' ' || ch=='\n' || ch=='\t')
            inword=0;
        else if(inword==0)
        {
            words++;
            inword=1;
        }
    }
    printf("Lines = %d\n",lines);
    printf("Words = %d\n",words);
    printf("Characters = %d",chars);
    fclose(fp);
    return 0;
}