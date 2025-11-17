#include <stdio.h>

// Макроси
#define ADD(a, b) ((a) + (b))
#define SUB(a, b) ((a) - (b))
#define MUL(a, b) ((a) * (b))
#define DIV(a, b) ((b) != 0 ? (a) / (b) : 0)  // Перевірка ділення на нуль

int main() {
    double num1, num2;
    char op;

    printf("x1= ");
    scanf_s("%lf", &num1);

    printf("(+, -, *, /)? ");
    scanf_s(" %c", &op);

    printf("x2= ");
    scanf_s("%lf", &num2);

    double result;

    switch (op) {
    case '+':
        result = ADD(num1, num2);
        break;
    case '-':
        result = SUB(num1, num2);
        break;
    case '*':
        result = MUL(num1, num2);
        break;
    case '/':
        if (num2 == 0) {
            printf("Error: division by zero!\n");
            return 1;
        }
        result = DIV(num1, num2);
        break;
    default:
        printf("Unknown operator!\n");
        return 1;
    }

    printf("Answer: %.2lf\n", result);

    return 0;
}