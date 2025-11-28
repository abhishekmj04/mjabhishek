//Calculator which performs operations such as Addition, Subtraction, Multiplication and Division using class.
#include <stdio.h>
#include <string.h>

typedef struct 
{
    double a;
    double b;
    char operation[10];
} Calculator;

double calculate(Calculator c)
 {
    if (strcmp(c.operation, "addition") == 0)
        return c.a + c.b;
    else if (strcmp(c.operation, "substraction") == 0)
        return c.a - c.b;
    else if (strcmp(c.operation, "multiplication") == 0)
        return c.a * c.b;
    else if (strcmp(c.operation, "division") == 0) 
    {
        if (c.b == 0)
            printf("Error: Division by zero\n");
        else
            return c.a / c.b;
    }
    printf("Invalid Operation\n");
    return 0;
}

int main() {
    Calculator c;
    printf("Enter value of a: ");
    scanf("%lf", &c.a);
    printf("Enter value of b: ");
    scanf("%lf", &c.b);
    printf("Enter operation (addition/substraction/multiplication/division):");
    scanf("%s", c.operation);
    double result = calculate(c);
    printf("Result = %.2lf\n", result);
    return 0;
}
