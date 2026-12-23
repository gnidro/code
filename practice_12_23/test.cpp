#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;

int fact(int n)
{
	if (n == 0)
	{
		return 1;
	}
	else
	    return n * fact(n - 1);
}

int main()
{
	int n = 0;
	cin >> n;
	cout << fact(n);

	return 0;
}



#include<iostream>
using namespace std;

int get(int n)
{
	if (n <= 2)
	{
		return 1;
	}
	else
	return get(n - 1) + get(n - 2);
}

int main()
{
	int n = 0;
	cin >> n;
	cout << get(n);

	return 0;
}



#include<iostream>
using namespace std;

int sum(int n)
{
	if (n == 1)
	{
		return 1;
	}
	else
	return n + sum(n - 1);
}

int main()
{
	int n = 0;
	cin >> n;
	cout << sum(n);

	return 0;
}



#include<iostream>
using namespace std;

int A(int m, int n)
{
	if (m == 0)
	{
		return n + 1;
	}
	else if (m > 0 && n == 0)
	{
		return  A(m - 1, 1);
	}
	else if (m > 0 && n > 0)
	{
		return  A(m - 1, A(m, n - 1));
	}


}

int main()
{
	int m = 0, n = 0;
	cin >> m >> n;
	cout << A(m, n);

	return 0;
}



#include<iostream>
using namespace std;

int get(int n, int k)
{
	if (k==1)
	{
		return n % 10;
	}
	else
	{
		k--;
		return get(n / 10,k);
	}
}

int main()
{
	int n = 0,k = 0;
	cin >> n >> k;
	cout << get(n, k);


	return 0;
}



#include<iostream>
using namespace std;
#include<cmath>
double get(double x, int n)
{
	if (n == 1)
	{
		return sqrt(n + x);
	}

	return sqrt(n + get(x, n - 1));
}

int main()
{
	double x = 0, n = 0;
	cin >> x >> n;
    printf("%.2lf",get(x,n));

	return 0;
}



#include<iostream>
using namespace std;
#include<cmath>
double get(double x, int n)
{
	if (n == 1)
	{
		return sqrt(1 + x);
	}
	else
	return sqrt(n + get(x, n - 1));
}

int main()
{
	double x = 0;
	int n = 0;
	cin >> x >> n;
	printf("%.2lf", get(x, n));


	return 0;
}




#include<iostream>
using namespace std;

double get(double x, int n)
{
	if (n == 1)
		return  x / (1 + x);
	else
	return x / (n + get(x, n - 1));
}

int main()
{
	double x = 0;
	int n = 0;
	cin >> x >> n;
	printf("%.2lf", get(x, n));

	return 0;
}




#include<iostream>
using namespace std;

void get(int x, int m)
{
	if (x < m)
	{
		cout << x;
	}
	else
	{
		get(x / m, m);
		if (x % m >= 10)
		{
			cout << (char)('A' + x % m - 10);
		}
		else
		{
			cout << x % m;
		}
	}


}

int main()
{
	int x = 0, m = 0;
	cin >> x >> m;
	get(x, m);


	return 0;
}





#include<iostream>
using namespace std;

long long get(int n)
{
	if (n == 1)
	{
		return 1;
	}
	if (n == 2)
	{
		return 2;
	}
	return get(n - 1) + get(n - 2);
}

int main()
{
	int n = 0;
	cin >> n;
	cout << get(n);

	return 0;
}




#include<iostream>
using namespace std;
int main()
{
	int n = 0;
	cin >> n;
	int t = n+1;
	while (t--)
	{
		int num = 0;
		cin >> num;
		if (t == n&&num<0)
		{
			cout << "-";
			num = -num;
		}
		if (t != n)
		{
			if (num < 0)
			{
				cout << '-';
				num = -num;
			}
			else if (num > 0)
			{
				cout << '+';
			}
		}
		if (num == 0)
		{
			continue;
		}
		if (num != 1)
		{
			cout << num;
		}
		if (t > 1)
		{
			cout <<"x^" << t;
		}
		else if (t == 1)
		{
			cout << "x";
		}
		else if (t == 0 && num == 1)
		{
			cout << "1";
		}

	}
	return 0;
}




#include<iostream>
using namespace std;
int main()
{
	int n = 0;
	cin >> n;
	int arr[10][10];
	int i = 0, j = 0,num = 1;
	while (i >= 0 && i < n && j >= 0 && j < n)
	{
		arr[i][j] = num;
		num++;
		
	}



	return 0;
}