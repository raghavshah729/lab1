
#include<stdio.h>
#include<math.h>
int main()
{
    float n;
    float x;

    printf("enter x and n:");
    scanf("%f %f",&x,&n);


    if (n==1)
    printf("%f",1+x);

    else if(n==2)
    printf("%f",1+x/n);

    else if(n==3)
    printf("%f",1+pow(x,n));

    else{
        printf("%f",1+n*x);
}












}