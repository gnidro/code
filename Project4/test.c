#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//int main()
//{
//	int a = 0, b = 0;
//	scanf("%d%d", &a, &b);
//	printf("%d\n", a + b);
//	printf("%d\n", a - b);
//	printf("%d\n", a * b);
//	printf("%d\n", a / b);
//
//
//	return 0;
//}


//#include<stdio.h>
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	int i = 0;
//	double sum = 0;
//
//	for (i = 1;i <= n;i++)
//	{
//		sum += 1 / (double)i;
//	}
//	printf("%.6lf", sum);
//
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
//	scanf("%lf%d", &M, &N);
//	double H = M;
//	double Total = 0;
//	int i = 0;
//	for (i = 1;i <= N;i++)
//	{
//		Total += H;
//		H /= 2;
//		if (i < N)
//		{
//			Total += H;
//		}
//
//
//	}
//	printf("%.2lf %.2lf",H, Total);
//
//
//	return 0;
//}


//#include<stdio.h>
//int main()
//{
//	int a = 0, b = 0, c = 0;
//	scanf("%d%d%d", &a, &b, &c);
//	printf("%d ", a + b+c);
//	printf("%d ", a * b*c);
//	int s = a + b + c;
//	printf("%.2lf ", (double)s / 3);
//
//
//
//	return 0;
//}


//#include<stdio.h>
//int main()
//{
//	int H = 0;
//	double G = 0;
//	scanf("%d%lf", &H, &G);
//	int S = H - 100;
//	if (G > S * 1.2)
//	{
//		printf("high");
//	}
//	if (G < 0.2 * S)
//	{
//		printf("low");
//	}
//	else
//	{
//		printf("normal");
//	}
//
//
//
//
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int N = 0;
//	int i = 0;
//	int a = 0, b = 0, c = 0;
//	int arr[100000];
//	scanf("%d", &N);
//	int j = 0;
//	for (i = 1;i <= N;i++)
//	{
//		scanf("%d%d%d", &arr[j], &arr[j + 1], &arr[j + 2]);
//		j += 3;
//	}
//	int num = 0;
//	for (j = 0;j < N;j += 3)
//	{
//		num = arr[j] + arr[j + 1] + num - arr[j + 2];
//		if (num < 0)
//		{
//			num = 0;
//		}
//
//	}
//	printf("%d", num );
//
//
//
//	return 0;
//
//
//}

//G
//#include<stdio.h>
//#include<math.h>
//int main()
//{
//	int n = 0;
//	while ((scanf("%d", &n)) != EOF)
//	{
//		int arr[1000] ;
//		int i = 0;
//		for (i = 0;i < n;i++)
//		{
//			scanf("%d", &arr[i]);
//
//
//		}
//		int total = 0;
//		int j = 0;
//		for (j = 0;j < n;j++)
//		{
//			total += arr[j];
//		}
//		int x = 0;
//		int y = 0;
//		y = ceil(total / 2);
//		x = total - y;
//		printf("%d %d", x, y);
//	}
//
//
//
//	return 0;
//}
//
//


//#include<stdio.h>
//int main()
//{
//	char arr;
//	int i = 0;
//	while ((scanf("%s", &arr)) != EOF && arr != '\n')
//	{
//		printf("%s", arr+4);
//	}
//	
//
//	return 0;
//}



#include<stdio.h>
int main()
{
	int n = 0;
	while ((scanf("%d", &n)) != EOF)
	{
		int i = 0;
		for (i = 1;i <= n;i++)
		{
			int j = 0;
			for (j = 1;j < i;j++)
			{
				printf(" ");
			}
			for (j = n;j >= 1;j--)
			{
				printf("* ");
			}
			printf("\n");


		}


	}




	return 0;
}