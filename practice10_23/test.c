#define _CRT_SECURE_NO_WARNINGS

//#include<stdio.h>
//int main()
//{
//	int a = 0, b = 0;
//	scanf("%d%d", &a, &b);
//	printf("%d", a + b);
//	printf("%d", a - b);
//	printf("%d", a * b);
//	printf("%lf",a / b);
//
//
//
//
//	return 0;
//}



//#include<stdio.h>
//#include<math.h>
//int main()
//{
//	double a = 0, b = 0, c = 0;
//	double s = 0, area = 0;;
//	scanf("%lf%lf%lf", &a, &b, &c);
//	if (a + b > c && a + c > b && b + c > a)
//	{
//		s = (a + b + c) / 2;
//		area = sqrt(s * (s - a) * (s - b) * (s - c));
//		printf("area=%.2lf", area);
//	}
//	else
//		printf("error input");
//
//	return 0;
//}



//#include<stdio.h>
//#include<math.h>
//int main()
//{
//	int n = 0;
//	for (n = 100;n < 1000;n++)
//	{
//		int num = n;
//		int sum = 0,total = 0;
//		for (int i = 1;i < 4;i++)
//		{
//			sum = num % 10;
//			total += pow(sum, 3);
//			num /= 10;
//		}
//		if (total == n)
//		{
//			printf("%d\n", n);
//		}
//	}
//
//
//
//	return 0;
//}


//#include<stdio.h>
//int main()
//{
//	int x = 1;
//	int y = 1;
//	int n = 0;
//	double sum = 0;
//	scanf("%d", &n);
//	for (int i = 1;i <= n;i++)
//	{
//		int temp = y;
//		y = x + y;
//		x = temp;
//		sum += (double)y / x;
//	}
//	printf("%.6lf", sum);
//
//
//
//
//	return 0;
//}


//#include<stdio.h>
//
//#include<math.h>
//int main()
//{
//	int a = 0;
//	scanf("%d", &a);
//	double x1 = a, x2 = 0;
//
//		x2 = (x1 + a / x1) / 2;
//		while (fabs(x2 - x1) > 0.00001)
//		{
//			x1 = x2;
//			x2 = (x1 + a / x1) / 2;
//}
//		printf("%.3lf", x2);
//
//
//
//	return 0;
//}




//#include<stdio.h>
//int main()
//{
//	double M = 0;
//	int N = 0;
//
//
//	scanf("%lf%d", &M, &N);
//	double total = 0;
//	double H = M;
//	for (int i = 1;i <= N;i++)
//	{
//		total += H;
//		H /= 2;
//		if (i < N)
//		{
//			total += H;
//		}
//	}
//	printf("%.2lf %.2lf",H, total);
//
//
//	return 0;
//}


#include<stdio.h>
int main()
{
	int N = 0;
	scanf("%d", &N);
	for (int i = 1;i <= N;i++)
	{
		int sum = 0;
		for (int j = 1;j <= i / 2;j++)
		{
			if (i % j == 0)
			{
				sum += j;
			}

		}

		if (sum == i)
		{
			printf("%d its factors are", i);
			for (int j = 1;j <= i / 2;j++)
			{
				if (i % j == 0)
				{
					printf(" %d", j);
				}

			}
			printf("\n");
		}
	}






	return 0;
}
