#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;
struct stu
{
	int a, b, g, k;
}dt[10005];

int main()
{
	int n = 0;
	cin >> n;
	int i = 0;
	for (i = 1;i <= n;i++)
	{
		cin >> dt[i].a >> dt[i].b >> dt[i].g >> dt[i].k;
	}
	int x = 0, y = 0;
	cin >> x >> y;
	int num = 0;
	for (i = 1;i <= n;i++)
	{
		if (x >= dt[i].a && x <= dt[i].a + dt[i].g && y >= dt[i].b && y <= dt[i].b +dt[i].k)
		{
			num = i;
		}
	}
	if (num>0)
	{
		cout << num;
	}
	else
	{
		cout << "-1";
	}

	return 0;
}




#include<iostream>
#include<cctype>
#include<algorithm>
#include<string>
using namespace std;
int main()
{
	string s1,s2;
	cin >> s1 >> s2;
	int i = 0;
	int d1 = stoi(s1),d2 = stoi(s2);
	int num = 0;
	for (i = d1;i <= d2;i++)
	{
		string tmp = to_string(i);
		int left = 0,right = 7;
			int flag = 1;
			while (left < right)
			{
				if (tmp[left] == tmp[right])
				{
					left++, right--;
				}
				else
				{
					flag = 0;
					break;
				}
			}
			if (flag)
			{
				int d = (tmp[4] - '0') * 10 + (tmp[5] - '0');
				if (d == 1 || d == 3 || d == 5 || d == 7 || d == 8 || d == 10 || d == 12)
				{
					if ((tmp[6] - '0') * 10 + (tmp[7] - '0') <= 31)
					{
						num++;
					}
				}
				if (d == 4 || d == 6 || d == 9 || d == 11)
				{
					if ((tmp[6] - '0') * 10 + (tmp[7] - '0') <= 30)
					{
						num++;
					}
				}
				if (d == 2)
				{
					int m = i / 10000;
					if ((m % 100 != 0 && m % 4 == 0) || m % 400 == 0)
					{
						if ((tmp[6] - '0') * 10 + (tmp[7] - '0') <= 29)
						{
							num++;
						}
					}
					else
					{
						if ((tmp[6] - '0') * 10 + (tmp[7] - '0') <= 28)
						{
							num++;
						}
					}
				}
			}
		
	}

	cout << num;
	return 0;
}




#include<iostream>
#include<string>
#include<algorithm>
#include<cctype>
using namespace std;
int main()
{
	int x = 0, y = 0;
	cin >> x >> y;
	int month[] = {1,2,3,4,5,6,7,8,9,10,11,12};
	int day[] = { 31,29,31,30,31,30,31,31,30,31,30,31 };
	int i = 0, j = 0,num = 0;
	for (i = 1;i <= 12;i++)
	{
		for (j = 1;j <=day[i-1];j++)
		{
			int tmp = j % 10*1000 + j / 10*100 + i % 10*10 + i / 10;
			int sum = tmp * 10000 + i * 100 + j;
			if (sum >= x && sum <= y)
			{
				num++;
			}
		}
	}

	cout << num;

	return 0;
}

