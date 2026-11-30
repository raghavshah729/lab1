#include<stdio.h>
int main()
{

    int a,b;

    printf( "enter two numbers:\n");
    scanf("%d %d",&a,&b);

    int i;


    printf("\n1 for add:");
    
    printf("\n2 for subtract:");

    printf("\n3 for multiply:");

    printf("\n4 for division:");

    printf("\nvalue of i is");
    scanf("%d",&i);


    switch(i)


 {  case(1):
    printf("%d",a+b);
    break;

    case(2):
    printf("%d",a-b);
    break;

    case(3):
    printf("%d",a*b);
    break;

    case(4):
    printf("%d",a/b);
    break;

    }
}
