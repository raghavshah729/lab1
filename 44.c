//Consumption in unit Rate for Charge
//0-200 Re 0.50 per unit
//210-400 Rs. 100 plus Re 0.65 per unit excess of 200
//401-600 Rs. 230 plus Re 0.80 per unit excess of 400
//Above 600 Rs. 425 plus Rs. 125 per unit excess of 600

#include<stdio.h>
int main()
{

    float bill,unit;

    printf("enter units :");
    scanf("%f",&unit);

    if(unit<200)

    {
        bill=0.5*unit;
    }

    else if(unit>200 && unit<400)

    {
        bill=100+(unit-200)*0.65;

    }

    else if(unit>400 && unit <600)

    {
        bill=230+ (unit-400)*0.8;

    }

    else
    {bill= 425+ (unit-600)*1.25;}

    printf("net amount=%.2f",bill);
    
}