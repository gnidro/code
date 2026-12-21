#define _CRT_SECURE_NO_WARNINGS

//#include<stdio.h>
//#include<math.h>
//int main()
//{
//	double a = 0;
//	double b = 0;
//	double c = 0;
//	scanf("%lf%lf%lf", &a, &b, &c);
//	double s = 0;
//	double area = 0;
//	if (a + b > c && a + c > b && b + c > a)
//	{
//		s = (a + b + c) / 2;
//		area = sqrt(s * (s - a) * (s - b) * (s - c));
//		printf("area=%.2lf", area);
//	}
//	else
//	{
//		printf("error input");
//	}
//
//
//	return 0;
//}


//#include<stdio.h>
//int main()
//{
//	printf("**************************\n");
//	printf("         Very    Good!\n");
//	printf("**************************\n");
//
//
//	return 0;
//}


//#include<stdio.h>
//int main()
//{
//	int num = 0;
//	num >= 100 && num < 1000;
//	int i = 0;
//	int n = 0;
//	int temp = 0;
//	int m = 0;
//	for (num = 100;num < 1000;num++)
//	{
//		temp = num;
//		for (i = 1;i<4;i++)
//		{
//			m = temp % 10;
//			n += m*m*m;
//			temp /= 10;
//		}
//		if(num == n)
//		{
//			printf("%d\n", num);
//		}
//		n = 0;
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
//	int i = 1;
//	int j = 1;
//	int r = 1;
//	double num = 0;
//	for (r = 1;r<=n/2;r++)
//	{
//		i = i + j;
//		num += (double)i / j;
//		j = j + i;
//		num += (double)j / i;
//
//
//	}
//	if (n % 2 != 0)
//	{
//		i = i + j;
//		num += (double)i / j;
//
//	}
//	printf("%.6lf", num);
//
//	return 0;
//}


//#include<stdio.h>
//#include<math.h>
//int main()
//{
//	double N = 0;
//	scanf("%lf", &N);
//	double x1 = N;
//	double x2 = 0;
//	x2 = (x1 + N / x1) / 2;
//	while (fabs(x2 - x1) >= 0.00001)
//	{
//		x1 = x2;
//		x2 = (x1 + N / x1) / 2;
//
//	}
//	printf("%.3lf", x2);
//
//
//
//	return 0;
//}



//#include<stdio.h>
//int main()
//{
//	int i = 0;
//	int j = 0;
//	int x = 0;
//	int y = 0;
//	int count = 0;
//	for (i = 1;i < 10;i++)
//	{
//		for (j = 1;j < 10;j++)
//		{
//			for (x = 1;x < 10;x++)
//			{
//				for (y = 1;y < 10;y++)
//				{
//					if (((double)j / i * (double)y / x == ((double)j*10 + y) / (i*10 + x))&&(i!=j)&&(x!=y))
//					{
//						printf("%d/%d %d/%d\n", i, j, x, y);
//						count++;
//					}
//				}
//			}
//		}
//	}
//	printf("%d", count);
//	return 0;
//}


//#include<stdio.h>
//int main()
//{
//	int num = 0;
//	scanf("%d", &num);
//	int i = 0;
//	int count = 0;
//	int arr1[100];
//	int arr2[100];
//	int temp = num;
//	for (i = 0;temp > 0;i++)
//	{
//		 int j =  temp % 8;
//		 arr1[i] = j;
//		 temp /= 8;
//		 count++;
//	}
//	printf("oct:");
//	for (i = count-1;i >= 0;i--)
//	{
//		printf("%d", arr1[i]);
//	}
//	printf("\n");
//	count = 0;
//	temp = num;
//	while (temp > 0) 
//	{
//		arr2[count++] = temp % 16; temp /= 16; 
//	}
//	printf("hex:");
//	for (i = count - 1;i >= 0;i--)
//	{
//		if (arr2[i] < 10)
//		{
//			printf("%d", arr2[i]);
//		}
//		else
//		{
//			printf("%c", 'a' + arr2[i] - 10);
//		}
//	}
//	printf("\n");
//
//
//
//	printf("dec:%d", num);
//
//
//
//	return 0;
//}



//#include<stdio.h>
//int main()
//{
//	printf("1234=1234D\n");
//	printf("01234=1234O\n");
//	printf("0x1234=1234H\n");
//
//
//
//	return 0;
//}



#include<stdio.h>
int main()
{
	int N = 0;
	scanf("%d", &N);
	int i = 0;
	int j = 0;
	int n = 0;
	int num = 0;

	for (n = 1;n <= N;n++)
	{
		int temp = n;
		
		for (i = 1;i <= temp;i++)
		{
			for (j = 1;j <= temp;j++)
			{
				if (i * j == temp)
				{
					if (i != temp)
					{
						num += i;
					}

				}
			}
		}
		if (num == n)
		{                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                      

             printf("%d its factors are ", temp);
			 for (i = 1;i <= temp;i++)
			 {
				 for (j = 1;j <= temp;j++)
				 {
					 if (i * j == temp)
					 {
						 if (i != temp)
						 {
							 printf("%d ", i);
						 }

					 }
				 }
			 }
			 printf("\n");
		}
		num = 0;

		
	}

	return 0;
}