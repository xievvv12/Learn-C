#include <stdio.h>

int main(void) {
    double  x;
    double c;
    char op;

    printf("Enter a first number: ");
    scanf("%lf", &x);
    printf("Enter a second number: \n");
    scanf("%lf", &c);
    printf("Enter operation: \n");
    scanf(" %c", &op);

    switch (op) {
        default:
            printf("Неизвестная операция\n");
            break;
        case '+':
            printf("%lf\n", x + c);
            break;
        case '-':
            printf("%lf\n", x - c);
            break;
        case '*':
            printf("%lf\n", x * c);
            break;
        case '/':
            if (c == 0.0) {
                printf("На ноль делить нельзя!!\n");
            } else {
                printf("%lf\n", x / c);
            } break;
    }

    return 0;
}