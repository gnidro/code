#include <cstdio>
#include <cmath>
#include <cstdlib>

// 随机搜索：是否存在能通过三角形判定、但海伦公式乘积为负的有限输入
int main()
{
    srand(2024);
    long long passed = 0, neg = 0;
    for (long long iter = 0; iter < 50000000LL; iter++)
    {
        double a = ldexp(1.0 + (rand() % 1000000) / 1e6, (rand() % 600) - 300);
        double b = ldexp(1.0 + (rand() % 1000000) / 1e6, (rand() % 600) - 300);
        double c = fabs(a - b) + ldexp(fabs(a - b) + 1.0, (rand() % 60) - 60);
        if (!(a + b > c && a + c > b && b + c > a)) continue;
        passed++;
        double s = (a + b + c) / 2;
        double t = s * (s - a) * (s - b) * (s - c);
        if (!(t >= 0))
        {
            if (neg < 5)
                printf("NEG: a=%.17g b=%.17g c=%.17g t=%g\n", a, b, c, t);
            neg++;
        }
    }
    printf("passed_triangle_check=%lld  negative_products=%lld\n", passed, neg);
    return 0;
}
