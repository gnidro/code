#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	int lower = 0, upper = 0;
	scanf("%d%d", &lower, &upper);
	int i = 0;
	for (i = lower;i <= upper;i += 2)
	{
		int C = 0;
		int F = i;
		C = 5 / 9 * (F - 32);
		printf("%d %d\n", &F, &C);
	}


	return 0;
}


#include<stdio.h>
int main()
{
	int N = 0;
	scanf("%d", &N);
	int i = 0;
	for (i = 2;i <= N;i++)
	{
		int j = 0;
		int num = 0;
		for (j = 1;j < i;j++)
		{
			if (i % j == 0)
			{
				num+=j;
			}
		}
		if (num == i)
		{
			printf("%d its factors are ", i);
			for (j = 1;j < i;j++)
			{
				if (i % j == 0)
				{
					printf("%d ", j);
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
	int N = 0;
	scanf("%d", &N);
	int i = N-1;
	int sum = 1;
	int m = 1;
	for (;i > 0;i--)
	{
		m = 2 * (m + 1);
	}
	sum = m;
	printf("%d", sum);


	return 0;
}

#include<stdio.h>
int main()
{
	int I = 0;
	scanf("%d", &I);
	int sum = 0;
	switch (I / 100000)
	{
	case 0:
		sum = I * 0.1;
		printf("%d", sum);
		break;
	case 1:
	case 2:
		sum = 100000 * 0.1 + (I - 100000) * 0.075;
		printf("%d", sum);
		break;
	case 3:
		sum = 100000 * 0.1 + 100000 * 0.075 + (I - 200000) * 0.05;
		printf("%d", sum);
		break;
	case 4:
	case 5:
		sum = 100000 * 0.1 + 100000 * 0.075 + 200000 * 0.05 + (I - 400000) * 0.03;
		printf("%d", sum);
		break;
	case 6:
	case 7:
	case 8:
	case 9:
	case 10:
		sum = 100000 * 0.1 + 100000 * 0.075 + 200000 * 0.05 + 200000 * 0.03 + (I - 600000) * 0.015;
		printf("%d", sum);
		break;
	default:
		sum=100000 * 0.1 + 100000 * 0.075 + 200000 * 0.05 + 200000 * 0.03 + 400000 * 0.015 + (I - 1000000) * 0.001;
		printf("%d", sum);
		break;

	}


	return 0;
}


#include<stdio.h>
#include<math.h>
int main()
{
	double a = 0, b = 0, c = 0;
	scanf("%lf%lf%lf", &a, &b, &c);
	double s = 0;
	s = b * b - 4 * a * c, 0.5;
	if (s >= 0)
	{
		double x1 = (-b + pow(s, 0.5)) / (2 * a);
		double x2 = (-b - pow(s, 0.5)) / (2 * a);
		printf("%.2lf %.2lf", x1, x2);
	}
	else
	{
		double m = -b / (2 * a);
		double n = fabs(pow(-s, 0.5) / (2 * a));
		printf("%.2lf+%.2lfi %.2lf-%.2lfi", m, n, m, n);
	}


	return 0;
}



