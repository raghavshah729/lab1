#include<stdio.h>
int main()
{
    int n,sum;

    printf("enter the number:");
    scanf("%d",&n);

    if(n%2==0)

    {
        sum=n/2*(n/2+1);
        printf("%d",sum);

    }

    else
    {
        sum=n*n;
        printf("%d",sum);
        
    }

}