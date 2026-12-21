// 精确版：直接把输入当字符串数位，绕开浮点误差
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string s;
    long long n;
    cin >> s >> n;

    if (s[0] == '-' || s[0] == '+') s.erase(0, 1);   // 去掉符号

    size_t dot = s.find('.');
    string ip = (dot == string::npos) ? s : s.substr(0, dot);   // 整数部分
    string fp = (dot == string::npos) ? "" : s.substr(dot + 1); // 小数部分

    if (n == 0)
        cout << '.';
    else if (n > 0)                                   // 小数点后第 n 位
        cout << (n <= (long long)fp.size() ? fp[n - 1] : '0');
    else                                              // 小数点前第 k 位
    {
        long long k = -n;
        cout << (k <= (long long)ip.size() ? ip[ip.size() - k] : '0');
    }
    return 0;
}
