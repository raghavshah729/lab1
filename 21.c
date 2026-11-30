#include <stdio.h>

int main() {
    float num1, num2;
    char op;

    printf("Enter first number: ");
    scanf("%f", &num1);

    printf("Enter second number: ");
    scanf("%f", &num2);

    printf("Enter operator (+, -, *, /): ");
    scanf(" %c", &op);

    switch (op) 
    
    {

        case '+':
            printf("Sum = %.2f\n", num1 + num2);
            break;
            
        case '-':
            printf("Difference = %.2f\n", num1 - num2);
            break;


        case '*':
            printf("Product = %.2f\n", num1 * num2);
            break;

        case'/':
        printf("division =%.2f",num1/num2);    


        default:
            printf("Invalid operator.\n");
    }
    
}
