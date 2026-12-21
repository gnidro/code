#include<iostream>
using namespace std;

void get(int num, char sum[], int R)
{
	if (num == 0)                 // 0 要单独处理，否则 while 一次都不进
	{
		cout << '0' << endl;
		return;
	}

	long long n = num;            // 用 long long 避免 -INT_MIN 溢出
	bool neg = n < 0;
	if (neg) n = -n;

	int i = 0;
	while (n)
	{
		int d = (int)(n % R);
		if (d < 10)
			sum[i] = (char)('0' + d);       // 存字符，不是数值
		else
			sum[i] = (char)('A' + d - 10);
		n /= R;
		i++;
	}

	if (neg) cout << '-';
	for (int j = i - 1; j >= 0; j--)        // 从 i-1 开始，sum[i] 没有有效内容
		cout << sum[j];
	cout << endl;
}

int main()
{
	int num = 0;
	char sum[100];
	cin >> num;
	get(num, sum, 8);
	get(num, sum, 16);
	cout << num << endl;
	return 0;
}
