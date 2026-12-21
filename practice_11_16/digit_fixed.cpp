#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    long double s;
    long long n;
    if (!(cin >> s >> n)) return 0;

    long double a = fabsl(s);   // 位数与正负无关

    if (n == 0)
    {
        cout << '.';            // 按题意的“第0位就是小数点”
    }
    else if (n > 0)             // 小数点后第 n 位
    {
        long double t = fmodl(a * powl(10.0L, (long double)n), 10.0L);
        cout << (long long)floorl(t);
    }
    else                        // 小数点前第 k 位，k = -n >= 1
    {
        long long k = -n;
        long double t = floorl(a / powl(10.0L, (long double)(k - 1)));
        cout << (long long)fmodl(t, 10.0L);
    }
    return 0;
}
