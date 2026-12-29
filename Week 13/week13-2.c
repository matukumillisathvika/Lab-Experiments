#include<stdio.h>
#include<stdlib.h>
int main()
{
    int *marks,n,i;
    printf("Enter number of students: ");
    scanf("%d",&n);
    marks=(int*)calloc(n,sizeof(int));
    printf("Enter student marks: ");
    for(i=0;i<n;i++)
        scanf("%d",&marks[i]);
    printf("Failed students:\n");
    for(i=0;i<n;i++)
    {
        if(marks[i]<40)
            printf("Student %d: %d\n",i+1,marks[i]);
    }
    free(marks);
    return 0;
}