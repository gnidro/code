#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;
int main()
{
	int n = 0,a =0;
	cin >> n >> a;
	int arr[1000];
	int i = 0;
	for (i = 0;i < n;i++)
	{
		cin >> arr[i];
	}
	int num = 0;
	for (i = 1;i < n;i++)
	{
		if (arr[i - 1] < a&&arr[i] >= a)
		{
			num++;
		}

	}
	cout << num << endl;

	return 0;
}

2:

#include<iostream>
using namespace std;
int main()
{
	string s;
	cin >> s;





	return 0;
}

3:

int get_num(int n, int i,int a[],int num)
{
	for (i = 1;i < n;i++)
	{
		int sum = 0;
		sum = a[i] + a[i - 1];
		int j = 0;
		for (j = 2;j <= sum/2;j++)
		{
			if (sum % j == 0)
			{
				num++;
				break;
			}
		}

	}
	return num;
}

int A(int a[], int i)
{
	int flag = 1;
	int w = a[i] + a[i - 1];
	int o = 0;
	for (o = 2;o < w;o++)
	{
		if (w % o == 0)
		{
			flag = 0;
			break;
		}
	}

	return flag;
}


#include<iostream>
using namespace std;
int main()
{
	int n = 0;
	int a[10000] = { 0 };
	cin >> n;
	int i = 0;
	for (i = 0;i < n;i++)
	{
		cin >> a[i];
	}
	int num = 0;
	int q =  get_num(n, i, a, num);
	if (q > 1)
	{
		cout << -1 << endl;
	}
	else
	{
		for (i = 1;i < n;i++)
		{
			int sum = 0;
			sum = a[i] + a[i - 1];
			int j = 0;
			for (j = 2;j <= sum/2;j++)
			{
				if (sum % j == 0)
				{
					if (i == 1)
					{
						cout << i+1 << endl;
						return 0;
					}	
					else if (i == n - 1)
					{
						cout << i - 1 << endl;
						return 0;
					}
					else
					{
						int temp = a[i - 1];
						a[i - 1] = a[i - 2];
						a[i - 2] = temp;
						if (int r = A(a, i))
						{
							cout << i - 1 << endl;
							return 0;
						}

					
					
							temp = a[i - 1];
							a[i - 1] = a[i - 2];
							a[i - 2] = temp;
						temp = a[i];
						a[i] = a[i + 1];
						a[i + 1] = temp;
						if (int r = A(a, i))
						{
							cout << i + 1 << endl;
							return 0;
						}
					}
						break;
				}
			}
		}
	}


	return 0;
}







