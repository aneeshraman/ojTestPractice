#include <stdio.h>

int main()
{
    float a, b;
    char op;
    scanf("%f %c %f", &a, &op, &b);

    if (op == '+')
        printf("%.2f + %.2f = %.2f\n", a, b, (a + b));
    else if (op == '-')
        printf("%.2f - %.2f = %.2f\n", a, b, (a - b));
    else if (op == '*')
        printf("%.2f * %.2f = %.2f\n", a, b, (a * b));
    else if (op == '/')
    {
        if (b == 0)
            printf("undefined\n");
        else
            printf("%.2f / %.2f = %.2f\n", a, b, a / b);
    }

    return 0;
}
