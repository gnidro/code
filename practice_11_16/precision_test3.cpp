#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int shown = 0;
    for (long long k = 1; k <= 999999 && shown < 12; ++k)
    {
        long double s = (long double)k / 10000.0L;
        for (int n = 1; n <= 4 && shown < 12; ++n)
        {
            long double t = fmodl(s * powl(10.0L, (long double)n), 10.0L);
            long long got2 = (long long)floorl(t + 1e-9L);
            long long p = 1;
            for (int i = 0; i < 4 - n; ++i) p *= 10;
            long long want = (k / p) % 10;
            if (got2 != want)
            {
                cout.precision(20);
                cout << "k=" << k << " n=" << n << " t=" << t
                     << " got=" << got2 << " want=" << want << endl;
                ++shown;
            }
        }
    }
    return 0;
}
