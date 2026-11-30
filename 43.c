//If sales<=Rs. 500, commission is 5%
//If sales> but <=2000, commission is Rs. 35 plus 10% above Rs. 500
//If sales>2000 but <=5000, commission is Rs. 185 plus 12% above Rs. 2000
//If sales>5000, commission is 12.5%
#include<stdio.h>
int main()

{
    int s,c;

    printf("enter the sales amount:");
    scanf("%d",&s);


    if(s<=500)

    {
        c=s*0.05;

        printf("%d",c);

    }

    else if(s>500 && s<=2000)

    {
        c= 35+ (s-500)*0.1;

        printf("%d",c);
    
    }

    else if(s>2000 && s<=5000)

    {
        c=185+ (s-2000)*0.12;
        printf("%d",c);

    }

else
{
    c=s*0.125;
    printf("%d",c);
}



}