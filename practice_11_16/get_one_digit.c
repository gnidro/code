#include <stdio.h>

int get_one_digit(double num, int n)
{
    long long z;
    double x;

    if (num < 0) {
        num = -num;
    }
    z = (long long)num;

    if (n > 0) {
        x = num - z;
        while (n > 0) {
            int digit;
            x *= 10.0;
            digit = (int)x;
            x -= digit;
            if (--n == 0) {
                return digit;
            }
        }
    } else {
        n = -n;
        while (n > 1) {
            z /= 10;
            n--;
        }
        return (int)(z % 10);
    }

    return 0;
}

int main(void)
{
    double number;
    int n;
    while (scanf("%lf%d", &number, &n) == 2) {
        printf("%d\n", get_one_digit(number, n));
    }
    return 0;
}
