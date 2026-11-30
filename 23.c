#include<stdio.h>
int main()
{
    int b,e,ans=1;
    printf("enter base and exponent:\n");
    scanf("%d %d",&b,&e);


    for(int i=1;i<=e;i++)
    {

        ans=ans*b;

    }

    printf("\nanswer is %d",ans);

}

