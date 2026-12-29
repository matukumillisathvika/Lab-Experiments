#include<stdio.h>
int lcm(int a,int b,int n)
{
    if(n%a==0 && n%b==0)
        return n;
    return lcm(a,b,n+1);
}
int main()
{
    int a,b,n;
    printf("Enter two numbers: ");
    scanf("%d%d",&a,&b);
    n=(a>b)?a:b;
    printf("LCM = %d",lcm(a,b,n));
    return 0;
}