#include<stdio.h>
int main()
{

    int n,x=1;

    printf("enter the number:");
    scanf("%d",&n);

    for(int i=1;i<=10;i++)

    {
        x=i*n;
        printf("\n%d\n",x);

    }


}