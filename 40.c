#include<stdio.h>
int main()

{

    int n,sum=0;
   
while(1)

    {

    printf("enter the number:");
    scanf("%d",&n);


     if(n<0)
    {break;
     }
    else

    sum=sum+n;

        
    }


    printf("%d",sum);




}