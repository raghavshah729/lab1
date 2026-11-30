#include<stdio.h>
int main()
{

    int hrs,mins,sec,total_seconds;

    printf("enter time in hrs,mins,sec");
    scanf("%d %d %d",&hrs,&mins,&sec);

    total_seconds=hrs*3600 + mins*60 +sec;

    printf("total no of seconds:%d",total_seconds);


}