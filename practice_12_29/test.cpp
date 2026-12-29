#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
const int n = 1e5 + 10;
int arr[n];
int brr[n];
int crr[n];
int main()
{
	string a, b;
	cin >> a >> b;
	int i = 0,j =0;
	int d = max({ a.size(),b.size() });
	for (i = a.size() - 1;i >= 0;i--)
	{
		arr[j] = a[i]-'0';
		j++;
	}
	j = 0;
	for (i = b.size() - 1;i >= 0;i--)
	{
		brr[j] = b[i]-'0';
		j++;
	}
	for (i = 0;i < d;i++)
	{
		crr[i] += arr[i] + brr[i];
		crr[i + 1] = crr[i] / 10;
		crr[i] = crr[i] % 10;
	}
	if (crr[d])
	{
		d++;
	}
	for (i = d - 1;i >= 0;i--)
	{
		cout << crr[i];
	}


	return 0;
}





#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
const int n = 1e6 + 10;
int arr[n];
int brr[n];
int crr[n];
int main()
{
	string a, b;
	cin >> a >> b;
	int i = 0, j = 0;
	if (a.size() < b.size())
	{
		cout << '-';
		string tmp = a;
		a = b;
		b = tmp;

	}
	else if ((a.size() == b.size()) && a < b)
	{
		cout << '-';
		string tmp = a;
		a = b;
		b = tmp;

	}
	int d = max({ a.size(),b.size() });
	for (i = a.size() - 1;i >= 0;i--)
	{
		arr[j] = a[i]-'0';
		j++;
	}
	j = 0;
	for (i = b.size()-1;i >= 0;i--)
	{
		brr[j] = b[i]-'0';
		j++;
	}
	for (i = 0;i < d;i++)
	{
		crr[i] += arr[i] - brr[i];
		if (crr[i] < 0)
		{
			crr[i + 1] -= 1;
			crr[i] += 10;
		}
	}
	while (d > 1 && crr[d - 1] == 0)
	{
		d--;
	}

	for (i = d - 1;i >= 0;i--)
	{
		cout << crr[i];
	}
	return 0;
}



#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
const int n = 1e6 + 10;
int arr[n];
int brr[n];
int crr[n];
int main()
{
	string a, b;
	cin >> a >> b;
	if ((a.size() < b.size()) || (a.size() == b.size() && a < b))
	{
		cout << '-';
		string tmp = a;
		a = b;
		b = tmp;
	}
	int d = max({ a.size(),b.size() });

	int i = 0, j = 0;
	for (i = a.size() - 1;i >= 0;i--)
	{
		arr[j] = a[i]-'0';
		j++;
	}
	j = 0;

	for (i = b.size() - 1;i >= 0;i--)
	{
		brr[j] = b[i]-'0';
		j++;
	}

	for (i = 0;i < d;i++)
	{
		crr[i] += arr[i] - brr[i];
		if (crr[i] < 0)
		{
			crr[i] += 10;
			crr[i + 1] -= 1;
		}
		crr[i + 1] += crr[i] / 10;
		crr[i] = crr[i] % 10;
	}
	while (d > 1 && crr[d - 1]==0)
	{
		d--;
	}
	for (i = d - 1;i >= 0;i--)
	{
		cout << crr[i];
	}

	return 0;
}



#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
const int n = 1e6 + 10;
int arr[n];
int brr[n];
int crr[n];
int main()
{
	string a, b;
	cin >> a >> b;
	int i = 0, j = 0;
	int d = a.size()+b.size();
	for (i = a.size() - 1;i >= 0;i--)
	{
		arr[j] = a[i] - '0';
		j++;
	}
	j = 0;
	for (i = b.size() - 1;i >= 0;i--)
	{
		brr[j] = b[i] - '0';
		j++;
	}
	for (i = 0;i < a.size();i++)
	{
		for (j = 0;j < b.size();j++)
		{
			crr[i + j] += arr[i] * brr[j];
		}
	}

	for (i = 0;i < d;i++)
	{
		if (crr[i] > 9)
		{
			crr[i + 1] += crr[i] / 10;
			crr[i] %= 10;
		}
	}
	while (d > 1 && crr[d - 1] == 0)
	{
		d--;
	}

	for (i = d - 1;i >= 0;i--)
	{
		cout << crr[i];
	}

	return 0;
}





#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
const int n = 1e6 + 10;
int arr[n], brr[n], crr[n];
int main()
{
	string a, b;
	cin >> a >> b;
	int i = 0, j = 0;
	for (i = a.size()-1;i >= 0;i--)
	{
		arr[j] = a[i]-'0';
		j++;
	}
	j = 0;
	for (i = b.size()-1;i >= 0;i--)
	{
		brr[j] = b[i] - '0';
		j++;
	}
	for (i = 0;i < a.size();i++)
	{
		for (j = 0;j < b.size();j++)
		{
			crr[i+j] += arr[i] * brr[j];
		}
	}
	for (i = 0;i < a.size() + b.size();i++)
	{
		if (crr[i] > 9)
		{
			crr[i + 1] += crr[i] / 10;
			crr[i] %= 10;
		}
	}
	int d = a.size() + b.size();
	while (d > 1 && crr[d - 1] == 0)
	{
		d--;
	}
	for (i = d - 1;i >= 0;i--)
	{
		cout << crr[i];
	}
	return 0;
}




#include<iostream>
#include<string>
using namespace std;
const int n = 1e6 + 10;
int arr[n],crr[n];
int main()
{
	string a;
	int b = 0;
	cin >> a >> b;
	int i = 0,j =0;
	for (i = a.size() - 1;i >= 0;i--)
	{
		arr[j] = a[i]-'0';
		j++;
	}
	j = 0;
	int tmp = 0;
	for (i = a.size()-1;i >=0;i--)
	{
		crr[j] = arr[i] / b;
		arr[i - 1] += arr[i] % b*10;
		j++;
	}
	i = 0;
	while (crr[i]==0)
	{
		i++;
	}
	for (;i <=j-1;i++)
	{
		cout << crr[i];
	}

	return 0;
}




#include<iostream>
#include<string>
using namespace std;
const int n = 1e6 + 10;
int arr[n], crr[n];
int main()
{
	string a;
	int b;
	cin >> a >> b;
	int i = 0, j = 0;
	for (i = a.size() - 1;i >= 0;i--)
	{
		arr[j] = a[i]-'0';
		j++;
	}
	j = 0;
	for (i = a.size() - 1;i >= 0;i--)
	{
		crr[j] += arr[i] / b;
		arr[i-1] += arr[i] % b * 10;
		j++;
	}
	i = 0;
	while (crr[i] == 0&&i<j)
	{
		i++;
	}
	for (;i < j;i++)
	{
		cout << crr[i];
	}



	return 0;
}




#include<iostream>
using namespace std;
const int n = 1e6 + 10;
int arr[n],crr[n];
int main()
{
	string a;
	cin >> a;
	int b = 0;
	cin >> b;
	int i = 0,j =0;
	for (i = a.size()-1;i>=0;i--)
	{
		arr[j] = a[i];
		j++;
	}
	long long tmp = 0;
	for (i = a.size() - 1;i >= 0;i--)
	{
		tmp = tmp * 10 + arr[i];
		crr[i] = tmp / b;
		tmp %= b;
	}
	


	return 0;
}




#include<iostream>
#include<cstring>
#include<cctype>
#include<algorithm>
using namespace std;
int main()
{
	int s1,s2;
	cin >> s1 >> s2;
	int sum = 0;
	int arr[13] = { 0,31,29,31,30,31,30,31,31,30,31,30,31 };
	int i = 0,j = 0;
	for (i = 1;i < 13;i++)
	{
		int num = 0;
		for (j = 1;j <= arr[i];j++)
		{
			num = i * 100 + j;
			int tmp = 0,t = num;
			for (int z = 0;z < 4;z++)
			{
				tmp *= 10;
				tmp += t % 10;
				t /= 10;
			}
			int n = tmp * 10000+num;

			if (n >= s1 && n <= s2)
			{
				sum++;
			}

		}
	}
	cout << sum;

	return 0;
}



