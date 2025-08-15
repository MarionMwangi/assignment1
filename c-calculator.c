#include <stdio.h>

int main() 
{
    double number1, number2;
    char op;

    printf("My simple Calculator\n");
    printf("=====================\n");

    printf("Enter your first number: ");
    scanf("%lf", &number1);

    printf("Enter an operator (+, -, *, /): ");
    scanf(" %c", &op);

    printf("Enter your second number: ");
    scanf("%lf", &number2);

    switch (op) {
        case '+':
            printf("Result: %.2lf\n\n", number1 + number2);
            break;
        case '-':
            printf("Result: %.2lf\n\n", number1 - number2);
            break;
        case '*':
            printf("Result: %.2lf\n\n", number1 * number2);
            break;
        case '/':
            if (number2 != 0)
                printf("Result: %.2lf\n\n", number1 / number2);
            else
                printf("Error: Division by zero is not allowed.\n");
            break;
        default:
            printf("Error: Invalid operator.\n");
    }

    return 0;
}
