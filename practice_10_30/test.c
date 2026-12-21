#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//int main()
//{
//	long long int a = 0,A = 0;
//	long long int b = 0,B = 0;
//	scanf("%lld%lld", &a, &b);
//	A = a;
//	B = b;
//
//	long long int r = 0;
//	while (B)
//	{
//		r = A % B;
//		A = B;
//		B = r;
//	}
//	int d = a * b / A;
//	printf("%lld %lld", d, A);
//
//
//
//
//	return 0;
//}


//int is_prime(int i)
//{
//	int flag = 1;
//	int j = 0;
//	if (i < 2)
//	{
//		flag = 0;
//	}
//	for (j = 2;j < i;j++)
//	{
//		if (i % j == 0)
//		{
//			flag = 0;
//			break;
//		}
//
//	}
//	return flag;
//
//
//}
//
//
//
//
//int primes(int n, int m)
//{
//	int i = 0;
//	int num = 0;
//	if (n > m)
//	{
//		int temp = 0;
//		 temp = n;
//		n = m;
//		m = temp;
//	}
//	for (i = n;i <= m;i++)
//	{
//		int a = is_prime(i);
//		if (a)
//		{
//			num++;
//		}
//	}
//	return num;
//
//}
//
//
//#include <stdio.h>
//int primes(int n, int m);    /* 求 n, m 之间素数个数 */
//int is_prime(int n);        /* 判断是否为素数 */
//int main()
//{
//	int number;             /* 素数个数 */
//	int n, m;
//	scanf("%d%d", &n, &m);
//	number = primes(n, m);  /* 调用求素数个数的函数，并将返回值赋值给 number */
//	printf("%d\n", number);
//	return 0;
//}



//void constellation(int year, int month, int day)
//{
//	switch (month)
//	{
//	case 1:
//		if (day <= 19)
//		{
//			printf("摩羯座");
//		}
//		else
//		{
//			printf("水瓶座");
//		}
//		break;
//	case 2:
//		if (day <= 18)
//		{
//			printf("水瓶座");
//
//		}
//		else
//		{
//			printf("双鱼座");
//		}
//		break;
//	case 3:
//		if (day <= 20)
//		{
//			printf("双鱼座");
//		}
//		else
//		{
//			printf("白羊座");
//		}
//		break;
//	case 4:
//		if (day <= 19)
//		{
//			printf("白羊座");
//		}
//		else
//		{
//			printf("金牛座");
//		}
//		break;
//	case 5:
//		if (day <= 20)
//		{
//			printf("金牛座");
//		}
//		else
//		{
//			printf("双子座");
//		}
//		break;
//	case 6:
//		if (day <= 21)
//		{
//			printf("双子座");
//		}
//		else
//		{
//			printf("巨蟹座");
//		}
//		break;
//	case 7:
//		if (day <= 22)
//		{
//			printf("巨蟹座");
//		}
//		else
//		{
//			printf("狮子座");
//		}
//		break;
//	case 8:
//		if (day <= 22)
//		{
//			printf("狮子座");
//		}
//		else
//		{
//			printf("处女座");
//		}
//		break;
//	case 9:
//		if (day <= 22)
//		{
//			printf("处女座");
//		}
//		else
//		{
//			printf("天秤座");
//		}
//		break;
//	case 10:
//		if (day <= 23)
//		{
//			printf("天秤座");
//		}
//		else
//		{
//			printf("天蝎座");
//		}
//		break;
//	case 11:
//		if (day <= 22)
//		{
//			printf("天蝎座");
//		}
//		else
//		{
//			printf("射手座");
//		}
//		break;
//	case 12:
//		if (day <= 21)
//		{
//			printf("射手座");
//		}
//		else
//		{
//			printf("摩羯座");
//		}
//		break;
//
//	}
//
//
//
//}
//#include <stdio.h>
//void constellation(int year, int month, int day);  /* 函数声明 */
//int main()
//{
//	int year, month, day;
//	scanf("%d%d%d", &year, &month, &day);          /* 输入变量 */
//	constellation(year, month, day);               /* 调用函数 */
//	return 0;
//}


//int right_triangle(double a, double b, double c)
//{
//	if (a * a + b * b == c * c )
//	{
//		return 1;
//	}
//	else
//		return 0;
//}
//
//int obtuse_triangle(double a, double b, double c)
//{
//	if (a * a + b * b < c * c)
//	{
//		return 1;
//	}
//	else
//		return 0;
//}
//
//
//
//int acute_triangle(double a, double b, double c)
//{
//	if (right_triangle(a, b, c) != 1 && obtuse_triangle(a, b, c) != 1)
//	{
//		return 1;
//
//	}
//	else
//		return 0;
//
//}
//#include <stdio.h>
//
//#define swap(x, y)  { x = x + y; y = x - y; x = x - y; }
///* 下面三个函数都是：是返回1，不是返回0 */
//int right_triangle(double a, double b, double c);   /* 判断直角三角形 */
//int acute_triangle(double a, double b, double c);   /* 判断锐角三角形 */
//int obtuse_triangle(double a, double b, double c);  /* 判断钝角三角形 */
//
//int main()
//{
//    double a, b, c;                 /* 三角形的三边 */
//    scanf("%lf%lf%lf", &a, &b, &c);  /* 输入三边 */
//    /* 将三边按照从小到大排好 */
//    if (a > b) {
//        swap(a, b);
//    }
//    if (a > c) {
//        swap(a, c);
//    }
//    if (b > c) {
//        swap(b, c);
//    }
//    /* 根据判断选择三角形 */
//    if (acute_triangle(a, b, c)) {
//        printf("锐角三角形\n");
//    }
//    else if (right_triangle(a, b, c)) {
//        printf("直角三角形\n");
//    }
//    else if (obtuse_triangle(a, b, c)) {
//        printf("钝角三角形\n");
//    }
//    return 0;
//}


//int leap_year(int i)
//{
//	if ((i % 4 == 0 && i % 100 != 0) || i % 400 == 0)
//	{
//		return 1;
//
//	}
//	else
//	{
//		return 0;
//	}
//
//
//}
//
//#include <stdio.h>
//int leap_year(int n);  /* 声明判断闰年函数 */
//int main()
//{
//    int i;
//    int cnt;                    /* 计数，用于每行满8个换行 */
//    int m, n;
//    scanf("%d%d", &m, &n);      /* 输入年份 */
//    cnt = 0;                    /* 初始化 */
//    for (i = m; i <= n; i++) {  /* 遍历 m 到 n 的每一年 */
//        if (leap_year(i)) {     /* 判断 i 年是不是闰年 */
//            printf("%d", i);    /* 输出闰年 */
//            cnt++;              /* 计数 + 1 */
//            if (cnt == 8) {     /* 够 8 个换行，cnt 清 0 */
//                printf("\n");
//                cnt = 0;
//            }
//            else {
//                printf(" ");
//            }
//        }
//    }
//    return 0;
//}

//int get_one_digit(double number, int n)
//{
//	if (n > 0)
//	{
//		int i = 0;
//		number -= (long long)number;
//		for (i = 1;i <= n;i++)
//		{
//			number *= 10;
//
//		}
//		return (long long)number % 10;
//	}
//	if (n < 0)
//	{
//		int i = 0;
//
//		for (i = 1;i < -n;i++)
//		{
//			number /= 10;
//		}
//		long long s = (long long)number % 10;
//		return s;
//	}
//
//
//
//}
//
//
//
//#include <stdio.h>
//#include <string.h>
//int get_one_digit(double num, int n);   /* 函数声明 */
//int main()
//{
//	double number;
//	int n;
//	int digit;                         /* 第 n 位数字 */
//	scanf("%lf%d", &number, &n);       /* 输入数据 */
//	digit = get_one_digit(number, n);  /* 调用查找第 n 位数字并将数字返回复制给 digit */
//	printf("%d\n", digit);
//	return 0;
//}


//void holl_triangle(int n)
//{
//	int i = 0;
//	for (i = 1;i < n;i++)
//	{
//		printf(" ");
//	}
//	printf("*\n");
//
//	for (i = 1;i < n-1;i++)
//	{
//		int j = 0;
//		for (j = n - 1 - i;j > 0;j--)
//		{
//			printf(" ");
//		}
//		printf("*");
//		for (j = 1;j <= i * 2 - 1;j++)
//		{
//			printf(" ");
//		}
//		printf("*");
//		printf("\n");
//	}
//
//	for (i = 0;i < 2 * n - 1;i++)
//	{
//		printf("*");
//	}
//
//}
//
//#include <stdio.h>
//void holl_triangle(int n);  /* 函数声明 */
//int main()
//{
//	int n;
//	scanf("%d", &n);        /* 输入行数 n */
//	holl_triangle(n);       /* 调用输入 n 行的空心三角形的函数 */
//	return 0;
//}


void div(int m, int n, int digits)
{
    long double s = (long double)m / n;
    printf("%.*lf", digits, s);

}

#include <stdio.h>
void div(int m, int n, int digits);   /* 函数声明 */
int main()
{
    int m, n, digits;
    scanf("%d%d%d", &m, &n, &digits);
    div(m, n, digits);
    return 0;
}






















