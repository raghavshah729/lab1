#include<stdio.h>
int main()
{

    int sec,hrs,mins,seconds;
    
    printf("total time in seconds:");
    scanf("%d",&sec);

    hrs=sec/3600;

    mins= (sec%3600)/60;


    seconds=sec%60;

    printf("time:%d:%d:%d",hrs,mins,seconds);


}