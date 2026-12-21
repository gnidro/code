// 比较：加小量修正后还剩多少错
#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    long long bad = 0, bad2 = 0, total = 0;
    for (long long k = 1; k <= 999999; ++k)
    {
        long double s = (long double)k / 10000.0L;
        for (int n = 1; n <= 4; ++n)
        {
            long double t = fmodl(s * powl(10.0L, (long double)n), 10.0L);
            long long got  = (long long)floorl(t);
            long long got2 = (long long)floorl(t + 1e-9L);
            long long p = 1;
            for (int i = 0; i < 4 - n; ++i) p *= 10;
            long long want = (k / p) % 10;
            ++total;
            bad  += (got  != want);
            bad2 += (got2 != want);
        }
    }
    cout << "直接 floor      : " << bad  << "/" << total << endl;
    cout << "floor(t+1e-9)  : " << bad2 << "/" << total << endl;
    return 0;
}
