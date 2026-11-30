#include<stdio.h>
int main()

{

    char c;

    printf("enter the entity:");
    scanf("%c",&c);

    printf("\nascii value is %d\n",c);

    if(c>65 && c<90)
    printf("capital letter");

    else if(c>97 && c<122)
    printf("lowercase letter");

    else if(c>48 && c<57)
    printf("digits");

else
    printf("special symbols");
    
    
}