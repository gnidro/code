// 修正版（保持“数值运算”思路）
#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    long double s;
    long long n;
    if (!(cin >> s >> n)) return 0;

    long double a = fabsl(s);          // 位数与符号无关，先取绝对值

    if (n == 0)
    {
        cout << '.';                   // 按题意：第 0 位是小数点
    }
    else if (n > 0)                    // 小数点后第 n 位
    {
        if (n > 18) { cout << 0; return 0; }   // 超出 long double 精度
        long double t = fmodl(a * powl(10.0L, (long double)n), 10.0L);
        cout << (long long)floorl(t + 1e-9L) % 10;   // 1e-9 防“差一点”截断错
    }
    else                               // 小数点前第 k 位（k = -n >= 1）
    {
        long long k = -n;
        if (k > 19) { cout << 0; return 0; }
        long double t = floorl(a / powl(10.0L, (long double)(k - 1)));
        cout << (long long)fmodl(t, 10.0L);
    }
    return 0;
}
