#include<stdio.h>
int main()
{
    int m,p,c,e;
    float cm;



    printf("enter marks of maths:");
    scanf("%d",&m);
    printf("enter marks of chem:");
    scanf("%d",&c);
    printf("enter marks of physics:");
    scanf("%d",&p);

    printf("enter marks of entrance exam:");
    scanf("%d",&e);
    
    cm=m/2+c/2+p/2+e;

    printf("cut off marks are %f",cm);
}