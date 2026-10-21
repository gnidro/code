#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	int n = 0;
	int s = 0;
	int arr[1000];
	scanf("%d", &n);
	for (int i = 2;i <= n / 2;i++)
	{
		int flag = 1;
		for (int j = 2;j < i;j++)
		{
			if (i % j == 0)
			{
				flag = 0;
				break;
			}
		}
		if (flag)
		{
			arr[s] = i;
			s++;
		}
	}
	for (int i = 0;i < s;i++)
	{
		for (int j = i+1;j < s;j++)
		{
			if (arr[i] * arr[j] == n)
			{
				printf("%d", arr[j]);
			}
		}
	}



	return 0;
}



#include<stdio.h>
int main()
{
	int n;
	scanf("%d", &n);
	for (int i = 2;i <= n;++i)
		if (n % i == 0)
		{
			printf("%d", n / i);
			return 0;
		}
}



#include<stdio.h>
#include<math.h>
int main()
{
	int n = 0;
	scanf("%d", &n);
	double Fn = 0;
	double x1 = (1 + pow(5, 0.5)) / 2;
	double x2 = (1 - pow(5, 0.5)) / 2;
	Fn = (pow(x1, n) - pow(x2, n)) / pow(5, 0.5);
	printf("%.2lf", Fn);


	return 0;
}



#include<stdio.h>
int main()
{
	int n = 0;
	scanf("%d" ,& n);
	int arr[101];
	for (int i = 0;i < n;i++)
	{
		scanf("%d", &arr[i]);
	}
	for (int i = 0;i < n - 1;i++)
	{
		for (int j = 0;j < n - 1 - i;j++)
		{
			int temp = 0;
			if (arr[j] > arr[j + 1])
			{
				temp = arr[j + 1];
				arr[j + 1] = arr[j];
				arr[j] = temp;
			}
		}
	}
	int num = arr[n - 1] - arr[0];
	printf("%d", num);



	return 0;
}


#include<stdio.h>
int main()
{
	int n = 0;
	scanf("%d", &n);
	int arr[10000];
	for (int i = 0;i < n;i++)
	{
		scanf("%d", &arr[i]);
	}
	int num = 1;
	int total = 0;
	for (int i = 0;i < n-1;i++)
	{
		if (arr[i + 1] - arr[i] == 1)
		{
			num++;

		}
		else
		{
			num = 1;
		}
		if (num > total)
		{
			total = num;
		}
		
	}
	printf("%d", total);


	return 0;
}

#include<stdio.h>
int main()
{
	char Student_name[20];
	char Student_hometown[20];
	printf("Enter your name:");
	scanf("%s", Student_name);
	printf("Enter your hometown:");
	scanf("%s", Student_hometown);
	printf("---------------------\n");
	printf("   %s ", Student_name);
	printf("   %s\n", Student_hometown);
	printf("---------------------\n");




	return 0;
}



#include<stdio.h>
#include<math.h>
int main()
{
	double a = 0;
	double b = 0;
	double c = 0;
	double s = 0;
	double area = 0;

	scanf("%lf%lf%lf", &a, &b, &c);
	if (a + b > c && a + c > b && b + c > a)
	{
		s = (a + b + c) / 2;
		area = sqrt(s * (s - a) * (s - b) * (s - c));
		printf("area=%.2lf", area);
	}



	return 0;
}


#include<stdio.h>
int main()
{
	int a = 0, b = 0,r = 0;
	scanf("%d%d", &a, &b);
	while (b)
	{
		r = a % b;
		a = b;
		b = r;
	}
	printf("%d", a);



	return 0;
}



