#include <iostream>
#include <cmath>
#include <cstdio>
using namespace std;

int main()
{
    double a, b, c;
    if (!(cin >> a >> b >> c)) return 0;

    if (a + b > c && a + c > b && b + c > a)
    {
        double s = (a + b + c) / 2.0;
        double t = s * (s - a) * (s - b) * (s - c);
        if (t < 0) t = 0;              // 防御性处理：浮点误差不应让 sqrt 拿到负数
        printf("%.2f\n", sqrt(t));
    }
    else
    {
        cout << "error input" << endl;
    }

    return 0;
}
