#define _CRT_SECURE_NO_WARNINGS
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
	printf("%d\n", num);

	
	
	return;

}



#include<stdio.h>
int main()
{
	int a = 0, b = 0;
	while (~(scanf("%d%d", &a, &b)))
	{
		int num = 0;
		if (a % 2 == 0 && b % 2 == 0)
		{
			num = b / a;


		}
		else if (a % 2 != 0 && b % 2 != 0)
		{
			num = (b - 1) / (a - 1);
		}
		else if (a % 2 == 0 && b % 2 != 0)
		{
			num = (b - 1) / a;

		}
		else if (a % 2 != 0 && b % 2 == 0)
		{
			num = b / (a - 1);

		}

		printf("%d\n", num);
	}




	return 0;
}


#include<stdio.h>
int main()
{
	int a = 0, b = 0;
	scanf("%d%d", &a, &b);
	int st = 0,end  =0;
	st = (a + 2) / 2;
	end = (b + 2) / 2;
	int num = end - st + 1;
	printf("%d\n", num);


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
		for (j = n - 1 - i;j > 0;j--)
		{
			printf(" ");
		}
		for (j = 1;j <= i + 1;j++)
		{
			printf("%d", j);

		}
		for (j = i;j > 0;j--)
		{
			printf("%d", j);
		}
		printf("\n");
	}
	for (i = 0;i < n - 1;i++)
	{
		int j = 0;
		for (j = 1;j <= i + 1;j++)
		{
			printf(" ");
		}
		for (j = 1;j <= n - 1 - i;j++)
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
	int sum = 0;
	for (i = 1;i <= n;i++)
	{
		int j = 0;
		int num = 1;
		for (j = 1;j <= i;j++)
		{
			num *= j;

		}
		sum += num;
	}
	printf("%d\n", sum);


	return 0;
}



#include<stdio.h>
#include<math.h>
int main()
{
	double x = 0;
	scanf("%lf", &x);
	double a = x/2, b = 0;
	b = (a + x / a) / 2;
	while (fabs(b - a) >= 0.00001)
	{
		a = b;
		b = (a + x / a) / 2;
	}
	printf("%.3lf", b);



	return 0;
}



#include<stdio.h>
int main()
{
	int i = 0;
	int num = 0;
	for (i = 100;i <= 200;i++)
	{
		int j = 0;
		int flag = 1;
		for (j = 2;j < i / 2;j++)
		{
			if (i % j == 0)
			{
				flag = 0;
				break;
			}

		}
		if (flag)
		{
			num++;
		}
		
	}
	printf("%d\n", num);
	for (i = 100;i <= 200;i++)
	{
		int j = 0;
		int flag = 1;
		for (j = 2;j < i / 2;j++)
		{
			if (i % j == 0)
			{
				flag = 0;
				break;
			}

		}
		if (flag)
		{
			printf("%d ", i);
		}

	}



		return 0;
	 }






#include<stdio.h>
int main()
{
	int m = 0,n = 0;
	scanf("%d%d", &m, &n);
	int a = m, b = n;
	int r = a % b;
	while (r!=0)
	{
		int temp = b;
		b = r;
		a = temp;
		r = a % b;
	}
	int s = 0;
	s = m * n / a;
	printf("%d %d", a, s);

	return 0;
}


#include<stdio.h>
int main()
{
	int m = 0, n = 0;
	scanf("%d%d", &m, &n);
	int a = m, b = n;
	while (b)
	{
		int r = a % b;
		a = b;
		b = r;
	}
	int num = 0;
	num = m * n / a;
	printf("%d %d", a, num);



	return 0;
}


#include<stdio.h>
int main()
{
	int arr[60];
	arr[0] = 0;
	arr[1] = 1;
	arr[2] = 2;
	arr[3] = 3;
	int i = 0;
	for (i = 4;i < 55;i++)
	{
		arr[i] = arr[i - 1] + arr[i - 3];
	}
	int n = 0;
	while (~(scanf("%d", &n))&&n!=0)
	{
		printf("%d\n", arr[n]);


	}






	return 0;
}


#include<stdio.h>
int main()
{
	int T = 0;
	scanf("%d", &T);
	int n = 0;
	int arr[10];
	arr[0] = 2;
	arr[1] = 3;
	int i = 0;
	for (i = 2;i < 10;i++)
	{
		arr[i] = arr[i - 1] + arr[i-1] - 2;

	}
	for (i = 0;i < T;i++)
	{
		scanf("%d", &n);
		printf("%d\n", arr[n]);
	}


	return 0;
}


#include<stdio.h>
int main()
{
	int i = 0;
	int j = 0;
	int n = 0;
	int arr[50][50];
	arr[0][0] = 1;
	arr[1][0] = 1;
	arr[1][1] = 1;
	scanf("%d", &n);
	for (i = 0;i < n;i++)
	{
		arr[i][0] = 1;
	}
	for (i = 2;i < n;i++)
	{
		for (j = 1;j <n;j++)
		{
			if (j > i)
			{
				arr[i][j] = 0;
			}
			arr[i][j] = arr[i - 1][j - 1] + arr[i - 1][j];


		}
	}
	for (i = 0;i < n;i++)
	{
		for (j = 0;j < i;j++)
		{
			printf("%d ", arr[i][j]);
		}
		printf("\n");
	}



	return 0;
}

