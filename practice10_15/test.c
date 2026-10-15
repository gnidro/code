#define _CRT_SECURE_NO_WARNINGS

//#include<stdio.h>
//#include<math.h>
//int main()
//{
//	double a = 0;
//	double b = 0;
//	double c = 0;
//	double s = 0;
//	double area = 0;
//	scanf("%lf%lf%lf", &a, &b, &c);
//
//	if (a + b > c && a + c > b && b + c > a)
//	{
//		s = (a + b + c) / 2;
//		area = sqrt(s * (s - a) * (s - b) * (s - c));
//		printf("area=%.2lf", area);
//
//	}
//	else
//	{
//		printf("error input");
//	}
//
//	return 0;
//}


//#include<stdio.h>
//int main()
//{
//	int num = 100;
//	num >= 100 && num < 1000;
//	int i = 0;
//	int temp = 0;
//	int n = 0;
//	int count = 0;
//	for (num = 100;num < 1000;num++)
//	{
//		temp = num;
//		for (i = 1;i < 4;i++)
//		{
//			n = temp % 10;
//			count += n * n * n;
//			temp /= 10;
//			n = 0;
//		}
//	
//		if (count == num)
//		{
//			printf("%d\n", num);
//		}
//		count = 0;
//	}
//
//
//
//	return 0;
//}


//#include<stdio.h>
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	double a = 1;
//	double b = 1;
//	double num = 0;
//	int temp = 0;
//	for (int i = 1;i <= n;i++)
//	{
//		temp = a;
//		a = a + b;
//		b = temp;
//		num += a / b;
//	}
//	printf("%.6lf", num);
//
//	return 0;
//}


//#include<stdio.h>
//#include<math.h>
//int main()
//{
//	double a = 0;
//	scanf("%lf", &a);
//	double x = a;
//	double y = (x + a / x) / 2;
//	while (fabs(y - x) >= 0.00001)
//	{
//		
//		x = y;
//		y = (x + a / x) / 2;
//	}
//	printf("%.3lf", x);
//
//
//	return 0;
//}



//#include<stdio.h>
//#include<math.h>
//int main()
//{
//	double a = 0;
//	scanf("%lf", &a);
//	double x = a;
//	double y = (x + a / x) / 2;
//	while (fabs(y - x) >= 0.00001)
//	{
//		x = y;
//		y = (x + a / x) / 2;
//	}
//	printf("%.3f", y);
//
//	return 0;
//}




//#include<stdio.h>
//int main()
//{
//	double M = 0;
//	int N = 0;
//	scanf("%lf%d", &M, &N);
//	double Total = 0;
//	double Height = M;
//
//	int i = 0;
//	for (i = 1;i <= N;i++)
//	{
//		Total += Height;
//		Height /= 2;
//		if (i < N)
//		{
//			Total += Height;
//		}
//	}
//	printf("%.2lf %.2lf", Height, Total);
//
//
//	return 0;
//}


//#include<stdio.h>
//int main()
//{
//	int N = 0;
//	scanf("%d", &N);
//	int i = 0;
//	
//	int j = 1;
//	for (i = 2;i <= N;i++)
//	{
//		int sum = 0;
//		for (j = 1;j <= i/2;j++)
//		{
//	
//			if (i%j==0)
//			{
//				sum += j;
//				
//			}
//			
//		}
//		if (sum == i)
//		{
//			printf("%d its factors are", i);
//			for (j = 1;j <= i / 2;j++)
//			{
//				if (i % j == 0)
//				{
//					printf(" %d ", j);
//				}
//			}
//			printf("\n");
//		}
//	
//	}
//
//
//
//
//
//	return 0;
//}


//#include <stdio.h>
//
//int main()
//{
//    int N = 0;
//    scanf("%d", &N);
//
//    // 1. 外层循环遍历 2 到 N（包含 N）
//    for (int i = 2; i <= N; i++)
//    {
//        int sum = 0;
//
//        // 2. 第一个内层循环：专门用来计算当前 i 的因子之和
//        for (int j = 1; j <= i / 2; j++)
//        {
//            if (i % j == 0)
//            {
//                sum += j;
//            }
//        }
//
//        // 3. 等所有因子累加完毕后，再判断是否为完数（注意这里是在内层循环外面）
//        if (sum == i)
//        {
//            printf("%d its factors are", i);
//
//            // 4. 第二个内层循环：专门用来输出格式化的因子
//            for (int j = 1; j <= i / 2; j++)
//            {
//                if (i % j == 0)
//                {
//                    printf(" %d", j); // 数字前面加空格，符合题目要求
//                }
//            }
//
//            printf("\n"); // 换行
//        }
//    }
//
//    return 0;
//}
//


//#include<stdio.h>
//int main()
//{
//	int N = 0;
//	scanf("%d", &N);
//	int i = 0;
//	int num = 0;
//
//	for (i = 2;i <= N;i++)
//	{
//		int num = 0;
//		int j = 0;
//		for (j = 1;j <= i / 2;j++)
//		{
//			if (i % j == 0)
//			{
//				num += j;
//			}
//
//		}
//		if (num == i)
//		{
//			printf("%d its factors are", i);
//			for (j = 1;j <= i / 2;j++)
//			{
//				if (i % j == 0)
//				{
//					printf(" %d", j);
//
//				}
//
//			}
//			printf("\n");
//		}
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
//	scanf("%d", &N);
//	int i = 0;
//	int temp = 0;
//	int num = 1;
//	for (i = N;i >= 2;i--)
//	{
//		temp = num;
//		num = (temp + 1) * 2;
//	}
//	printf("%d", num);
//
//
//	return 0;
//}



//#include<stdio.h>
//int main()
//{
//	int A = 0;
//	int B = 0;
//	int C = 0;
//	double num = 0;
//	scanf("%d%d%d", &A, &B, &C);
//	int i = 1;
//	for (i = 1;i <= A;i++)
//	{
//		num += (double)i;
//	}
//
//	for (i = 1;i <= B;i++)
//	{
//		num +=(double)i * i;
//	}
//
//	for (i = 1;i <= C;i++)
//	{
//		num += 1/(double)i ;
//		
//	}
//printf("%.2lf", num);
//
//	return 0;
//}



//#include<stdio.h>
//int main()
//{
//	int I = 0;
//	double num = 0;
//	scanf("%d", &I);
//	if (I <= 100000)
//	{
//		num += I * 0.1;
//		if (I > 100000 && I <= 200000)
//		{
//			num += (I - 100000) * 0.075;
//			if (I > 200000 && I <= 400000)
//			{
//				num += (I - 200000) * 0.05;
//				if (I > 400000 && I <= 600000)
//				{
//					num += (I - 400000) * 0.03;
//					if (I > 600000 && I <= 1000000)
//					{
//						num += (I - 600000) * 0.015;
//						if (I > 1000000)
//						{
//							num += (I - 1000000) * 0.01;
//						}
//					}
//				}
//			}
//		}
//	}
//
//	printf("%d", (int)num);
//
//
//
//	return 0;
//}



//#include<stdio.h>
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	double x = 1;
//	double y = 1;
//	int i = 0;
//	double temp = 0;
//	double num = 0;
//	for (i = 1;i <= n;i++)
//	{
//		temp = x;
//		x = x + y;
//		y = temp;
//		num += x / y;
//	}
//	printf("%.6lf", num);
//
//
//	return 0;
//}




//
//#include <stdio.h>
//int main()
//{
//    int I = 0;
//    double num = 0; 
//    scanf("%d", &I);
//
//    int S = I / 100000;
//    switch (S)
//    {
//    case 0:
//    {
//        num = I * 0.1;
//        break;
//    }
//    case 1:
//    {
//        num = 100000 * 0.1 + (I - 100000) * 0.075;
//        break;
//    }
//    case 2: 
//    case 3: 
//        num = 100000 * 0.1 + 100000 * 0.075 + (I - 200000) * 0.05;
//        break;
//
//    case 4: 
//    case 5: 
//        num = 100000 * 0.1 + 100000 * 0.075 + 200000 * 0.05 + (I - 400000) * 0.03;
//        break;
//
//    case 6: 
//    case 7: 
//    case 8: 
//    case 9: 
//        num = 100000 * 0.1 + 100000 * 0.075 + 200000 * 0.05 + 200000 * 0.03 + (I - 600000) * 0.015;
//        break;
//
//    default:
//    {
//        num = 100000 * 0.1 + 100000 * 0.075 + 200000 * 0.05 + 200000 * 0.03 + 400000 * 0.015 + (I - 1000000) * 0.01;
//        break;
//    }
//    }
//    printf("%d\n", (int)num);
//
//    return 0;
//}



#include<stdio.h>
#include<math.h>
int main()
{
	double A = 0;
	double B = 0;
	double C = 0;
	scanf("%lf%lf%lf", &A, &B, &C);
	if (B * B - 4 * A * C >= 0)
	{
		double x1 = (-B + sqrt(B * B - 4 * A * C)) / (2 * A);
		double x2 = (-B - sqrt(B * B - 4 * A * C)) / (2 * A);
		if (x1 < x2)
		{
			double temp = x1;
			x1 = x2;
			x2 = temp;
		}
		printf("%.2lf %.2lf", x1, x2);
	}
	else
	{
		double m = -B / 2 * A;
		double n = sqrt(-(B * B - 4 * A * C)) / (2 * A);
		if (n < 0)
			n = -n;
		printf("%.2lf+%.2lfi %.2lf-%.2lfi", m, n, m, n);
	}



	return 0;
}













