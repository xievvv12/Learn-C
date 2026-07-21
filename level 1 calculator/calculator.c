#include <stdio.h>

int main() {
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
            } else if (x == 0.0) {
                printf('На ноль делить нельзя!!\n'):
            } else {
                printf("%lf\n", x / c);
            } break;
    }

    return 0;
}