#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;

struct stu
{
	string name;
	float kc;
	int ke;
};

int get(stu s[], int n)
{
	int i = 0,num = 0;
	for (i = 0;i < n;i++)
	{
		cin >> s[i].name >> s[i].kc >> s[i].ke;
		if (s[i].kc >= 37.5 && s[i].ke == 1)
		{
			s[i].ke = 2;
			num++;
		}
	}

	for (i = 0;i < n;i++)
	{
		if (s[i].ke == 2)
		{
			cout << s[i].name << endl;
		}
	}

	return num;
}

int main()
{
	stu s[205];
	int n = 0;
	cin >> n;
	int num = 0;
	num = get(s, n);
	cout << num;

	return 0;

}




#include<iostream>
using namespace std;

int get(int n)
{
	int num = 0;
	int i = 0;
	int flag = 1;
	for (i = 2;i <= n / 2;i++)
	{
		if (n % i == 0)
		{
			flag = 0;
			break;
		}
	}
	if (flag)
		return 1;
	else
		return 0;
}

int main()
{
	int n = 0;
	cin >> n;
	int i = 0,num = 0;
	for (i = 2;i <= n;i++)
	{
		num  += get(i);
	}

	cout << num;
	return 0;
}




#include<iostream>
using namespace std;

void get(int n)
{
	if (n < 5)
	{
		cout << "empty";
	}
	int num = 0, i = 0,m = 0,x = -1;
	for (i = 2;i <= n;i++)
	{
	    m = 0;
		int j = 0, flag = 1;
		for (j = 2;j <= i / 2;j++)
		{
			if (i % j == 0)
			{
				flag = 0;
				break;
			}
		}
		if (flag)
		{
			if (i - x == 2)
			{
				cout << x << " " << i << endl;
			}
			x = i;
		}
	}

}

int main()
{
	int n = 0;
	cin >> n;
	get(n);


	return 0;
}





#include<iostream>
using namespace std;
#include<string>
int main()
{
	int n = 0;
	cin >> n;
	int i = 0,num = 0;
	for (i = 11;i <= n;i++)
	{
		int j = 0, flag = 1;
		for (j = 2;j <= i / 2;j++)
		{
			if (i % j == 0)
			{
				flag = 0;
				break;
			}
		}
		if (flag)
		{
			flag = 1;
			string s = to_string(i);
			int left = 0, right = s.size() - 1;
			while (left<right)
			{
				if (s[left] != s[right])
				{
					flag = 0;
				}
				left++, right--;
			}
			if (flag)
			{
				num++;
			}

		}
	
		

	}
	cout << num;
	return 0;
}





#include<iostream>
using namespace std;
#include<string>
int play(int n)
{
	int i = 0, flag = 1;
	for (i = 2;i <= n / 2;i++)
	{
		if (n % i == 0)
		{
			flag = 0;
			break;
		}
	}
	if (flag)
	{
		string s = to_string(n);
		int left = 0, right = s.size() - 1;
		while (left < right)
		{
			char tmp = s[left];
			s[left] = s[right];
			s[right] = tmp;
			left++, right--;
		}
		n = stoi(s);
		flag = 1;
		for (i = 2;i <= n / 2;i++)
		{
			if (n % i == 0)
			{
				flag = 0;
			}
		}
		if (flag)
		{
			return 1;
		}
		else
		{
			return 0;
		}
	}
	else
	{
		return 0;
	}

}

void get(int m, int n)
{
	int i = 0,num = 0,sum = 0,flag = 1;
	for (i = m; i <= n;i++)
	{
		if (i <= 1)
		{
			continue;
		}
		if (play(i) && flag)
		{
			cout << i;
			flag = 0;
			continue;
		}
		if (play(i))
		{
			sum++;
			cout <<","<<i;
		}

	}
	if (!sum)
	{
		cout << "No";
	}

}

int main()
{
	int m = 0, n = 0;
	cin >> m >> n;
	get(m, n);


	return 0;
}


