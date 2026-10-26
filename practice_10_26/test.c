#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	int N = 0, M = 0;
	int arr[10][10];
	int i = 0;
	int j = 0;
	for (i = 0;i < N;i++)
	{
		for (j = 0;j < M;j++)
		{
			scanf("%d", arr[i][j]);
		}

	}
	int sum = 0;
	for (i = 0;i < N;i++)
	{
		for (j = 0;j < M;j++)
		{
			if (arr[i][j] > 0)
			{
				sum += arr[i][j];
			}
		}
	}

	printf("%d", sum);


	return 0;
}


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
	if (num != 0 && sum != 0)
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
	int n = 0, m = 0;
	scanf("%d%d", &n, &m);
	int arr1[100], arr2[100], arr3[200];
	int i = 0;
	for (i = 0;i < n;i++)
	{
		scanf("%d ", &arr1[i]);
	}
	for (i = 0;i < n;i++)
	{
		scanf("%d ", &arr2[i]);
	}
	int j = 0;
	i = 0;
	while (i < n && j < m)
	{
		if (arr1[i] > arr2[j])
		{
			printf("%d ", arr1[i]);
			i++;
		}
		if (arr1[i] < arr2[j])
		{
			printf("%d ", arr2[j]);
			j++;
		}
		if (arr1[i] == arr2[j])
		{
			printf("%d ", arr1[i]);
			i++;
			j++;
		}
	}
	if (i == n)
	{
		for (;j < m;j++)
		{
			printf("%d ", arr2[j]);
		}
	}
	if (j == m)
	{
		for (;i < n;i++)
		{
			printf("%d ", arr1[i]);

		}
	}

	return 0;
}



#include<stdio.h>
int main()
{
	int a = 0, b = 0, c = 0, d = 0, e = 0;
	while (~(scanf("%d%d%d%d%d", &a, &b, &c, &d, &e)))
	{

		int num = 0;
		num = a + b + c + d + e;
		printf("%d %d %d %d %d %d", a, b, c, d, e, num);
	
	}
	return 0;

}


#include<stdio.h>
int main()
{
	int n = 0, m = 0;
	scanf("%d%d", &n, &m);
	int arr[1000][1000];
	int i = 0;
	int j = 0;
	for (i = 0;i < n;i++)
	{
		for (j = 0;j < m;j++)
		{
			scanf("%d", &arr[i][j]);
		}
	}
	int x = 0, y = 0;
	scanf("%d%d", &x, &y);
	printf("%d", arr[x-1][y-1]);

	return 0;
}