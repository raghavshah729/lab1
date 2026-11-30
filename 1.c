#include<stdio.h>

int main()

{


float p,t,r,si;

printf("enter principal amount: \n enter rate of interest: \n enter time duration:");

scanf("%f %f %f",&p,&r,&t);

si=p*r*t/100;


printf("simple interest is %f",si);


}
