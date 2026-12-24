#define _CRT_SECURE_NO_WARNINGS

#include<iostream>
using namespace std;
int main()
{
	int n = 0;

	cin >> n;
	int arr[10][10] = { 1 };
	int dx[] = { 0,1,0,-1 };
	int dy[] = { 1,0,-1,0 };
	int num = 1,i = 0,j = 0,pos = 0;
	while (num<=n*n)
	{
		if (i < n && j < n && i >= 0 && j >= 0 && arr[i][j] == 0)
		{
			arr[i+dx[pos]][j+dy[pos]] = num+1;
			num++;
			pos += (pos + 1) % 4;

		}
		
	}

	for (i = 0;i < n;i++)
	{
		for (j = 0;j < n;j++)
		{
			cout << arr[i][j]<<" ";
		}
		puts("");
	}

	return 0;
}



#include<iostream>
using namespace std;
#include<cstdio>
const int N = 10;

int main()
{
	int n = 0;
	cin >> n;
	int arr[N][N] = { 0 };
	int dx[] = { 0,1,0,-1 };
	int dy[] = { 1,0,-1,0 };
	int num = 1,x = 0,y = 0,pos = 0;
	while (num <= n * n)
	{
		arr[x][y] = num;
		num++;
		int a = x + dx[pos],b = y+dy[pos];
		if (a < 0 || a >= n || b < 0 || b >= n || arr[a][b] != 0)
		{
			pos = (pos + 1) % 4;
			a = x + dx[pos], b = y + dy[pos];
		}
		x = a, y = b;

	}

	for (x = 0;x < n;x++)
	{
		for (y = 0;y < n;y++)
		{
			printf("%3d", arr[x][y]);
		}
		puts("");
	}


	return 0;
}




#include<iostream>
#include<cstring>
#include<cctype>
using namespace std;
int main()
{
	int p1, p2, p3;
	cin >> p1 >> p2 >> p3;
	string s;
	cin >> s;
	int i = 0;
	for (i = 0;i < s.size();i++)
	{
		if (s[i] != '-')
		{
			cout << s[i];
			continue;
		}
		if (s[i] == '-')
		{
			if (i == 0 || i == s.size() - 1)
			{
				cout << '-';
				continue;
			}
			if (s[i - 1] < s[i + 1] && ((islower(s[i - 1]) && islower(s[i + 1])) || (isdigit(s[i - 1]) && isdigit(s[i + 1]))))
			{
				char arr[50];
				int i = 0;
				for (i = 0;i < 50;i++)
				{
					arr[i] = '0';
				}
				i = 0;
				if (p1 == 1)
				{
					char num = (char)(s[i - 1]+1);
					while (num < s[i + 1])
					{
						while (p2--)
						{
							arr[i] = num;
							i++;
						}
						num++;
					}

				}
				else if(p1==2)
				{
					char num = (char)(s[i - 1]-32 + 1);
					while (num < (char)(s[i+1]-32))
					{
						while (p2--)
						{
							arr[i] = num;
							i++;
						}
						num++;
					}
				}
				else if (p1 == 3)
				{
					char num = '*';
						while (p2--)
						{
							arr[i] = num;
							i++;
						}
				}
				if (p3 == 2)
				{
					for (;i >= 0;i--)
					{
						cout << s[i];
					}
				}
				else if (p3 == 1)
				{
					while (s[i] != '0')
					{
						cout << s[i];
					}
				}
			}
			else
			{
				cout << '-';
				continue;
			}
		}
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
	int p1, p2, p3;
	cin >> p1 >> p2 >> p3;
	string s;
	cin >> s;
	int i = 0;
	string ret;
	for (i = 0;i < s.size();i++)
	{
		if (s[i] != '-')
		{
			ret += s[i];
		}
		else if (s[i] == '-')
		{
			if (i == 0 || i == s.size() - 1)
			{
				ret += s[i];
				continue;
			}
			char left = s[i - 1], right = s[i + 1];
			if ((isdigit(left) && isdigit(right)&&left<right) || (islower(left) && islower(right)&&left<right))
			{
				string tmp;
				char num = left + 1;
				for (;num < right;num++)
				{
					char t = num;
					if (p1 == 2 && islower(num))
					{
						t -= 32;
					}
					else if (p1 == 3)
					{
						t = '*';
					}
					int m = p2;
					while (m--)
					{
						tmp += t;
					}
				}
				if (p3 == 2)
				{
					reverse(tmp.begin(), tmp.end());
				}
				ret += tmp;
			}
			else
			{
				ret += s[i];
			}
		}
	}
	for (i = 0;i < ret.size();i++)
	{
		cout << ret[i];
	}

	return 0;
}





#include<iostream>
using namespace std;
long long arr[]
int main()
{
	string a, b;
	cin >> a >> b;



	return 0;
}