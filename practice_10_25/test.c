#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	int N = 0;
	scanf("%d", &N);
	int arr[100];
	int i = 0;
	for (i = 0;i < N;i++)
	{
		scanf("%d", &arr[i]);
	}
	int flag = 1;
	int num = 0;
	int sum = 0;
	for (i = 0;i < N;i++)
	{
		if (arr[i] > arr[i + 1])
		{
			num++;
		}
		if (arr[i] < arr[i + 1])
		{
			sum++;
		}

	}
	if (num == 1||sum==1)
	{
		printf("unsorted");
	}
	else
	{
		printf("sorted");
	}

	return 0;
}


#include<stdio.h>
int main()
{
	int N = 0;
	scanf("%d", &N);
	int arr[100];
	int i = 0,num = 0;
	for (i = 0;i < N;i++)
	{
		scanf("%d", &arr[i]);
	}
	int n = 0;
	scanf("%d", &n);
	for (i = 0;i < N;i++)
	{
		if (arr[i] == n)
		{
			 num = i;
			break;
		}
	}
	for (i = 0;i < N;i++)
	{
		if (i == num)
		{
			continue;
		}
		printf("%d", arr[i]);
	}

	return 0;
}



#include<stdio.h>
int main()
{
	int n = 0;
	scanf("%d", &n);
	int arr[10000];
	int i = 0;
	for (i = 0;i < n;i++)
	{
		scanf("%d", &arr[i]);
	}
	int j = 0;
	for (i = 0;i < n-1;i++)
	{
		for (j = i+1;j < n;j++)
		{
			if (arr[i] == arr[j])
			{
				arr[j] = 0;
			}
		}
	}
	for (i = 0;i < n;i++)
	{
		if (arr[i] != 0)
		{
			printf("%d", arr[i]);
		}
	}


	return 0;
}


#include<stdio.h>
int main()
{
	int n = 0, m = 0;
	scanf("%d", &n, &m);
	int arr[1000];
	int i = 0;
	for (i = 0;i < n ;i++)
	{
		scanf("%d", &arr[i]);
	}
	for (i = n;i < n + m;i++)
	{
		scanf("%d", &arr[i]);
	}
	int j = 0;
	for (i = 0;i < n + m - 1;i++)
	{
		for (j = 0;j < n + m - 1 - i;j++)
		{
			if (arr[j] > arr[j + 1])
			{
				int temp = arr[j + 1];
				arr[j+1] = arr[j];
				arr[j] = temp;
			}
		}
	}
	for (i = 0;i < n + m;i++)
	{
		printf("%d", arr[i]);
	}


	return 0;
}



#include<stdio.h>
int main()
{
	int n = 0;
	while (~scanf("%d", &n))
	{
		int i = 0,j = 0;
		for (i = 0;i < n+1;i++)
		{
			for (j = 0;j < n + 1 - i;j++)
			{
				printf("* ");
			}
			printf("\n");
		}
		for (i = 0;i < n;i++)
		{
			for (j = 0;j < 2 + i;j++)
			{
				printf("* ");
			}
			printf("\n");
		}
	}


	return 0;
}




#include<stdio.h>
int main()
{
	int n = 0;
	while (~scanf("%d", &n))
	{
		int i = 0;
		int j = 0;
		for (i = 0;i < n;i++)
		{
			for (j = 0;j < n;j++)
			{
				if (i == j && i + j == n)
				{
					printf("*");
				}
				else
				{
					printf(" ");
				}
				printf("\n");
			}
		}
	}



	return 0;
}


#include<stdio.h>
int main()
{
	int n = 0;
	while (~scanf("%d", &n))
	{
		int i = 0;
		int j = 0;
		for (i = 0;i < n;i++)
		{
			for (j = 0;j < n;j++)
			{
				if (i == n || j == 0 || i == j)
				{
					printf("* ");
				}
				else
				{
					printf("  ");
				}
			}
			printf("\n");
		}
	}




	return 0;
}


#include<stdio.h>
int main()
{
	int m = 0, n = 0;
	scanf("%d%d", &m, &n);
	int arr1[100][100];
	int arr2[100][100];
	int i = 0;
	int j = 0;
	int num = 0;
	for (i = 0;i < m;i++)
	{
		for (j = 0;j < n;j++)
		{
			scanf("%d", &arr1[i][j]);
		}
	}
	for (i = 0;i < m;i++)
	{
		for (j = 0;j < n;j++)
		{
			scanf("%d", &arr2[i][j]);
		}
	}
	for (i = 0;i < m;i++)
	{
		for (j = 0;j < n;j++)
		{
			if (arr1[i][j] == arr2[i][j])
			{
				num++;

			}
		}
	}
	printf("%.2lf", 100 * (double)num / (m * n));

	return 0;
}


#include<stdio.h>
#include<math.h>
int main()
{
	char arr1[20];
	char arr2[20];
	while (~scanf("%d%d", &arr1, &arr2))
	{
		if (strcmp(arr1, "admin") == 0 && strcmp(arr2, "admin") == 0)
		{
			printf("Login Success!");
		}
		else
		{
			printf("Login Fail!");
		}
	}




	return 0;


}



#include<stdio.h>
int main()
{
	int n = 0;
	scanf("%d", &n);
	int i = 0;
	double sum = 0;
	for (i = 1;i <= n;i++)
	{
		sum += (double)1 / i;
	}
	printf("%.6lf", sum);



	return 0;
}


#include<stdio.h>
#include<math.h>
int main()
{
	double q = 0;
	int n = 0;
	double sum = 0;
	while (~scanf("%d%lf", &n, &q))
	{
		int i = 0;
		for (i = 0;i < n+1;i++)
		{
			sum += pow(q, i);
		}
		printf("%.3lf\n", sum);
	}


	return 0;
}


#include<stdio.h>
int main()
{
	char ch = 0;
	while(~(ch = getchar())&&ch!='\n')
	{
		if (ch == 'z')
		{
			putchar('a');
		}
		else if((ch>='a'&&ch<='y')||(ch>='A'&&ch<='Y'))
		{
			putchar(ch + 1);
		}
		else if (ch == 'Z')
		{
			putchar('A');
		}
		else
		{
			putchar(ch);
		}
	}



	return 0;
}



#include<stdio.h>
int main()
{
	int N = 0;
	scanf("%d", &N);
	int x = 1;
	int y = 1;
	int i = 0;
	double sum = 0;
	for (i = 0;i < N;i++)
	{
		int temp = y;
		y = x + y;
		x = temp;
		sum += (double)y / x;
	}
	printf("%.2lf", sum);



	return 0;
}


#include<stdio.h>
#include<math.h>
int main()
{
	int a = 0;
	int n = 0;
	scanf("%d%d", &a, &n);
	int i = 0;
	int num = 0;
	int sum = 0;

	for (i = 0;i < n;i++)
	{
		num += a*pow(10, i);
		sum += num;
	}
	printf("%d", sum);



	return 0;
}


#include<stdio.h>
int main()
{
	char arr[100];
	while (~scanf("%s", &arr))
	{
		int i = 0;
		for (i = 0;i < 2;i++)
		{
			int j = 0;
			for (j = 0;j < 2 - i;j++)
			{
				if (arr[j] > arr[j + 1])
				{
					int temp = arr[j + 1];
					arr[j + 1] = arr[j];
					arr[j] = temp;
				}
			}
		}
		for (i = 0;i < 3;i++)
		{
			printf("%c ", arr[i]);
		}
	}
	return 0;
}


#include<stdio.h>
int main()
{
	int N = 0;
	scanf("%d", &N);
	int i = 0;
	int num = 0;
	for (i = 1;i <= N;i++)
	{
		if (i % 3 == 2 && i % 5 == 3 && i % 7 == 2)
		{
			num = i;
		}
	}
	printf("%d", num);




	return 0;
}


#include<stdio.h>
int main()
{
	int a = 0, b = 0;
	while (~scanf("%d%d", &a, &b))
	{
		if (a % 2 == 0 && b % 2 != 0)
		{
			printf("%d", (b - 1 - a) / 2 + 1);
		}
		else if ((a % 2 == 0 && b % 2 == 0) || (a % 2 != 0 && b % 2 != 0))
		{
			printf("%d", (b - a) / 2 + 1);
		}
		else if (a % 2 != 0 && b % 2 == 0)
		{
			printf("%d", (b - 1 - a) / 2 + 2);
		}
		printf("\n");
	}


	return 0;
}


#include<stdio.h>
int main()
{
	int n = 0;
	scanf("%d", &n);
	int i = 0;
	for (i = 0;i < n;i++)
	{
		int j = 0;
		for (j = n-1 - i;j > 0;j--)
		{
			printf(" ");
		}
		for (j = 1;j <= i + 1;j++)
		{
			printf("%d", j);
		}
		for (j = i;j>0;j--)
		{
			printf("%d", j);
		}
		printf("\n");
	}
	for (i = 0;i < n-1;i++)
	{
		int j = 0;
		for (j = i + 1;j > 0;j--)
		{
			printf(" ");
		}
		for (j = 1;j < n- i;j++)
		{
			printf("%d", j);
		}
		for (j = n - 2 - i;j > 0;j--)
		{
			printf("%d", j);
		}
		printf("\n");
	}


	return 0;
}



#include<stdio.h>
int main()
{
	int n = 0;
	scanf("%d", &n);
	int i = 0;
	long long int sum = 0;
	for (i = 1;i <= n;i++)
	{
		int j = 0;
		long long int num = 1;
		for (j = 1;j <= i;j++)
		{
			num *= j;
		}
		sum += num;

	}
	printf("%lld", sum);


	return 0;
}


#include<stdio.h>
int main()
{
	printf("I like \"C\\C++\" programing");



	return 0;
}


#include<stdio.h>
int main()
{
	char a = 0, b = 0;
	scanf("%c %c", &a, &b);
	printf("%c %c\n", a, b);
	printf("%d %d\n", a, b);


	return 0;
}


#include<stdio.h>
int main()
{
	int arr[200];
	int i = 0;
	int j = 0;
	int count = 0;
		for (j = 100;j <= 200;j++)
		{
			arr[i] = j;
			i++;
		}
		for (i = 0;i < 100;i++)
		{
			int flag = 1;
			for (j = 2;j < arr[i];j++)
			{
				if (arr[i] % j == 0)
				{
					arr[i] = 0;
					flag = 0;
				}
			}
			if (flag)
			{
				count++;
			}
		}
		printf("%d\n", count);
		for (i = 0;i < 100;i++)
		{
			if (arr[i] != 0)
			{
				printf("%d ", arr[i]);
			}
		}


	return 0;
}



#include<stdio.h>
int main()
{
	int n = 0;
	int i = 0;
	long long f[55] = { 0 };
	f[1] = 1;
	f[2] = 2;
	f[3] = 3;
	for (i = 4;i < 55;i++)
	{
		f[i] = f[i - 1] + f[i - 3];
	}
	while (scanf("%d", &n) == 1 && n != 0)
	{
		printf("%lld\n", f[n]);
	}


	return 0;
}


#include<stdio.h>
int main()
{
	int a = 0, b = 0;
	scanf("%d%d", &a, &b);
	int i = 0;
	int v = 0;
	int A = a, B = b;
	while (B)
	{
		v = A % B;
		int temp = B;
		B = v;
		A = temp;
	}

	int N = 0;
	N = a * b / A;
	printf("%d %d", A, N);
	return 0;
}