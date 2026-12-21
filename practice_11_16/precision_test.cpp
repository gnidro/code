// 统计 floor(a*10^n) 取位法在十进制小数上的出错率
#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    long long bad = 0, total = 0;
    // s = k/10^4，k 从 1 到 999999，n = 1..4
    for (long long k = 1; k <= 999999; ++k)
    {
        long double s = (long double)k / 10000.0L;
        for (int n = 1; n <= 4; ++n)
        {
            long double t = fmodl(s * powl(10.0L, (long double)n), 10.0L);
            long long got = (long long)floorl(t);
            // 精确十进制第 n 位：k / 10^(4-n) % 10
            long long p = 1;
            for (int i = 0; i < 4 - n; ++i) p *= 10;
            long long want = (k / p) % 10;
            ++total;
            if (got != want)
            {
                if (bad < 10) cout << "s=" << (double)s << " n=" << n << " got=" << got << " want=" << want << endl;
                ++bad;
            }
        }
    }
    cout << "bad/total = " << bad << "/" << total << endl;
    return 0;
}
