#include<stdio.h>
int main()
{

    char ch;

    printf("enter any character");

    scanf("%c",&ch);

    
    printf("ascii value is%d \n",ch);

    (ch>=97 && ch<=122 ? printf("%c is small case letter\n",ch) : printf(" it is not a small case letter\n") );


}