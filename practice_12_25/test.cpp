#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<cstdio>
using namespace std;
int main()
{
	int n = 0;
	cin >> n;
	int arr[10][10] = { 0 };
	int dx[] = { 0,1,0,-1 };
	int dy[] = { 1,0,-1,0 };
	int num = 1;
	int i = 0, j = 0,pos  = 0;
	while (num <= n * n)
	{
		arr[i][j] = num;
		num++;
		int x = i + dx[pos], y = j + dy[pos];
		if (x<0 || x>n - 1 || y<0 || y>n - 1||arr[x][y]!=0)
		{
			pos = (pos + 1) % 4;
			x = i + dx[pos], y = j + dy[pos];
		}
		i = x, j = y;
	}

	for (i = 0;i < n;i++)
	{
		for (j = 0;j < n;j++)
		{
			printf("%3d", arr[i][j]);
		}
		puts("");
	}


	return 0;
}







#include<iostream>
using namespace std;
#include<cstring>
#include<cctype>
#include<algorithm>
int main()
{
	string s;
	int p1, p2, p3;
	cin >> p1 >> p2 >> p3;
	cin >> s;
	int i = 0;
	int d = s.size();
	for (i = 0;i < d;i++)
	{
		if (s[i] != '-')
		{
			cout << s[i];
		}
		else
		{
			if (i == 0 || i == d - 1)
			{
				cout << s[i];
			}
			else if ((isdigit(s[i - 1]) && isdigit(s[i + 1]) && s[i - 1] < s[i + 1]) || (islower(s[i - 1]) && islower(s[i + 1]) && s[i - 1] < s[i + 1]))
			{
				string ret;
				int j = 0;
				for (j = s[i - 1] + 1;j < s[i + 1];j++)
				{
					int tmp = j;
					if (p1 == 2&&islower(j))
					{
						tmp = (char)(j - 32);
					}
					if (p1 == 3)
					{
						tmp = '*';
					}
					int num = p2;
					while (num--)
					{
						ret += tmp;
					}
				}
				if (p3 == 2)
				{
					reverse(ret.begin(), ret.end());
				}
				for (auto e : ret)
				{
					cout << e;
				}
			}
			else
			{
				cout << s[i];
			}
		}
	}


	return 0;
}




#include<iostream>
using namespace std;
const int n = 1e6 + 5;
int arr[n];
int brr[n];
int crr[n];
int main()
{
	string a,b;
	cin >> a >> b;
	int i = 0,j = 0;
	for (i = a.size() - 1;i >= 0;i--)
	{
		arr[j] = a[i]-'0';
		j++;
	}
	int max = j;
	j = 0;
	for (i = b.size() - 1;i >= 0;i--)
	{
		brr[j] = b[i]-'0';
		j++;
	}

	if (j > max)
	{
		max = j;
	}

	for (i = 0;i <= max;i++)
	{
		int num = arr[i] + brr[i]+crr[i];
		crr[i] = num % 10;
		crr[i + 1] += num / 10;
	}

	for (i = max;i >=0;i--)
	{
		if (i == max && crr[i] == 0)
		{
			continue;
		}
		cout << crr[i];
	}

	return 0;

}




#include<iostream>
using namespace std;
const int n = 1e6 + 5;
int arr[n];
int brr[n];
int crr[n];
int main()
{
	string a, b;
	cin >> a >> b;
	int x = a.size(), y = b.size();
	if (x < y||(x==y&&a<b))
	{
		string tmp = a;
		a = b;
		b = tmp;
		int num = x;
		x = y;
		y = num;
		cout << '-';
	}
	int i = 0,j =0, c = max( x , y );
	for (i = a.size()-1;i >=0;i--)
	{
		arr[j] = a[i]-'0';
		j++;
	}
	j = 0;
	for (i = y-1;i >= 0;i--)
	{
		brr[j] = b[i]-'0';
		j++;
	}

	for (i = 0;i < c;i++)
	{
		crr[i] += arr[i] - brr[i];
		if (crr[i] < 0)
		{
			crr[i + 1] -= 1;
			crr[i] += 10;
		}
	}
	while(c > 1 && crr[c - 1] == 0)
	{
		c--;
	}

	for (i = c - 1;i >= 0;i--)
	{
		cout << crr[i];
	}

	return 0;
}




#include<iostream>
#include<utility>
#include<algorithm>
using namespace std;
const int n = 1e6 + 5;
int arr[n];
int brr[n];
int crr[n];
int main()
{
	string a, b;
	cin >> a >> b;
	if (a.size() < b.size()||(a.size()==b.size()&&a<b))
	{
		cout << '-';
		swap(a,b);
	}
	int x = a.size(), y = b.size();
	int i = 0, j = 0;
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

	int c = max(x, y);
	for (i = 0;i < c;i++)
	{
		crr[i] += arr[i] - brr[i];
		if (crr[i] < 0)
		{
			crr[i + 1] -= 1;
			crr[i] += 10;
		}
	}
	
	while (crr[c-1] == 0 && c > 1)
	{
		c--;
	}

	for (i = c - 1;i >= 0;i--)
	{
		cout << crr[i];
	}


	return 0;
}




#include<iostream>
#include<algorithm>
using namespace std;

const int n = 1e6 + 5;
int arr[n];
int brr[n];
int crr[n];
int main()
{
	string a, b;
	cin >> a >> b;
	int i = 0,j = 0;
	int x = a.size(), y = b.size();
	int c = max(x, y);
	for (i = x - 1;i >= 0;i--)
	{
		arr[j] = a[i];
		j++;
	}
	j = 0;
	for (i = y - 1;i >= 0;i--)
	{
		brr[j] = b[i];
		j++;
	}

	for (i = 0;i < c;i++)
	{
		crr[i] += arr[i] * brr[i];
		crr[i + 1] = crr[i] / 10;
		crr[i] %= 10;
	}
	if (crr[c])
	{
		c++;
	}

	for (i = c - 1;i >= 0;i++)
	{
		cout << crr[i];
	}


	return 0;
}




#include<iostream>
#include<utility>
using namespace std;
const int n = 1e6 + 10;
int arr[n];
int brr[n];
int crr[n];
int main()
{
	string a, b;
	cin >> a >> b;
	int x = a.size(), y = b.size();
	int i = 0, j = 0;
	for (i = x - 1;i >=0;i--)
	{

		arr[j] = a[i]-'0';
		j++;
	}
	j = 0;
	for (i = y - 1;i >= 0;i--)
	{
		brr[j] = b[i]-'0';
		j++;
	}
	int c = x+y;
	for (i = 0;i < x;i++)
	{
		for (j = 0;j < y;j++)
		{
			crr[i + j] += a[i] * b[j];
		}
	}

	for (i = 0;i < c;i++)
	{
		crr[i + 1] += crr[i] / 10;
		crr[i] %= 10;
	}
	if (crr[c])
	{
		c++;
	}
	for (i = c - 1;i >= 0;i--)
	{
		cout << crr[i];
	}
	return 0;
}



#include<iostream>
using namespace std;

const int n = 1e6 + 10;
int arr[n];
int brr[n];
int crr[n];
int main()
{
	string a, b;
	cin >> a >> b;
	int x = a.size(), y = b.size();
	int i = 0, j = 0;
	for (i = x - 1;i >= 0;i--)
	{
		arr[j] = a[i]-'0';
		j++;
	}

	j = 0;
	for (i = y - 1;i >= 0;i--)
	{
		brr[j] = b[i]-'0';
		j++;
	}

	int c = x + y;

	for (i = 0;i < x;i++)
	{
		for (j = 0;j < y;j++)
		{
			crr[i + j] += arr[i] * brr[j];
		}
	}

	for (i = 0;i < c;i++)
	{
		crr[i + 1] += crr[i] / 10;
		crr[i] %= 10;
	}

	while (crr[c - 1] == 0 && c > 1)
	{
		c--;
	}

	for (i = c - 1;i >= 0;i--)
	{
		cout << crr[i];
	}
	return 0;

}




#include<iostream>
using namespace std;
const int n = 1e6 + 10;
int arr[n];
int crr[n];
int main()
{
	string a;
	cin >> a;
	int b;
	cin >> b;
	int x = a.size(),i = 0,j =0;
	for (i = x - 1;i >= 0;i--)
	{
		arr[j] = a[i]-'0';
		j++;
	}
	long long c = x,t = 0;
	for (i = c - 1;i >= 0;i--)
	{
		t = t * 10 + arr[i];
		crr[i] = t / b;
		t = t % b;
	}
	while (crr[c-1] == 0&&c>1)
	{
		c--;
	}
	for (i = c-1;i >= 0;i--)
	{
		cout << crr[i];
	}

	return 0;
}




#include<iostream>
using namespace std;
const int n = 1e5 + 10;

int elem[n], nest[n], h, id;

int main()
{

	return 0;
}


void push_front(int elem[], int nest[], int h, int id,int x)
{
	id++;
	elem[id] = x;
	nest[id] = nest[h];
	nest[h] = id;
}


