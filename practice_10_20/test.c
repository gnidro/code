#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//int main()
//{
//	char a = 0;
//	while((a = getchar())!='\n'&&a!=EOF)
//	
//	{
//
//		if (a >= 'a' && a <= 'y')
//		{
//			a = a + 1;
//		}
//		else if (a == 'z')
//		{
//			a = 'a';
//		}
//		else if (a >= 'A' && a <= 'Y')
//		{
//			a = a + 1;
//		}
//		else if (a == 'Z')
//		{
//			a = 'A';
//		}
//
//		printf("%c", a);
//	}
//
//	return 0;
//}


//#include<stdio.h>
//int main()
//{
//	char a = 0;
//	while ((a = getchar()) != '\n' && a != EOF)
//	{
//		if (a >= 'a' && a <= 'y')
//		{
//			a = a + 1;
//		}
//		else if (a == 'z')
//		{
//			a = 'a';
//		}
//		else if (a >= 'A' && a <= 'Y')
//		{
//			a = a + 1;
//		}
//		else if (a == 'Z')
//		{
//			a = 'A';
//		}
//		printf("%c", a);
//	}
//
//
//
//
//
//	return 0;
//}



//#include<stdio.h>
//int main()
//{
//	int a = 0, n = 0;
//	scanf("%d%d", &a, &n);
//	int i = 0;
//	int num = a;
//	int total = a;
//	for (i = 2;i <= n;i++)
//	{
//		num = num*10+a;
//		total += num;
//	}
//	printf("%d", total);
//
//
//
//
//	return 0;
//}



//#include<stdio.h>
//int main()
//{
//	char arr[4];
//	while (( scanf("%s",&arr) )!= EOF )
//	{
//		char a = arr[0];
//		char b = arr[1];
//		char c = arr[2];
//
//		int i = 0, j = 0, temp = 0;
//		for (i = 0;i < 2;i++)
//		{
//			for (j = 0;j < 2 - i;j++)
//			{
//				if (arr[j] > arr[j + 1])
//				{
//					temp = arr[j + 1];
//					arr[j + 1] = arr[j];
//					arr[j] = temp;
//				}
//			}
//		}
//		for (i = 0;i <= 2;i++)
//		{
//			printf("%c", arr[i]);
//		}
//	}
//
//
//
//
//
//
//
//	return 0;
//}



//#include<stdio.h>
//int main()
//{
//	int num  = 0,N = 0,total = 0;
//	scanf("%d", &N);
//	for (num = 1;num <= N;num++)
//	{
//		if (num % 3 == 2 && num % 5 == 3 && num % 7 == 2)
//		{
//			total = num;
//		}
//	}
//	printf("%d",total);
//
//
//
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
//	int i = 0,j = 0;
//	for (i = 1;i <= n;i++)
//	{
//		for (j = 1;j <= i;j++)
//		{
//			printf("%d", j);
//		}
//		for (j = i - 1;j >= 1;j--)
//		{
//			printf("%d", j);
//		}
//		printf("\n");
//	}
//	for (i = n-1;i>=1;i--)
//	{
//		for (j = 1;j <= i ;j++)
//		{
//			printf("%d", j);
//
//		}
//		for (j = i - 1;j >= 1;j--)
//		{
//			printf("%d", j);
//		}
//		printf("\n");
//
//
//	}
//
//	return 0;
//}





//#include<stdio.h>
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	int i = 0, j = 0, total = 0;
//	for (i = 1;i <= n;i++)
//	{
//		int num = 1;
//		for (j = 1;j <= i;j++)
//		{
//			num *= j;
//		}
//		total += num;
//	}
//	printf("%d",total);
//
//
//
//	return 0;
//}



//#include<stdio.h>
//#include<math.h>
//int main()
//{
//	double x = 0;
//	scanf("%lf", &x);
//	double x1 = x, x2 = 0, num = 0;
//
//	do
//	{
//		x2 = (x1 + x / x1) / 2;
//		num = fabs(x2 - x1);
//		x1 = x2;
//	} while (num > 0.00001);
//
//	printf("%.3lf", x1);
//
//
//
//	return 0;
//}


