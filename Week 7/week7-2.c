#include<stdio.h>
int factorial(int);
int main()
{
    int n,f;
    printf("Enter a number: ");
    scanf("%d",&n);
    f=factorial(n);
    printf("Factorial = %d",f);
    return 0;
}
int factorial(int n)
{
    int i,f=1;
    for(i=1;i<=n;i++)
        f=f*i;
    return f;
}