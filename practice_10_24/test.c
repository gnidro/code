#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<string.h>
//int main()
//{
//	char a[20] ;
//	char b[20] ;
//	while ((scanf("%s%s", &a, &b)) != EOF)
//	{
//		if (strcmp(a, "admin")==0 && strcmp(b, "admin")==0)
//		{
//			printf("Login Success!");
//
//		}
//		else
//		{
//			printf("Login Fail!");
//		}
//
//	}
//
//	return 0;
//}


//#include<stdio.h>
//int main()
//{
//	int i = 0,sum = 0;
//	for (i = 1;i <= 2019;i++)
//	{
//		int temp = i;
//		while (temp)
//		{
//			int num = temp % 10;
//			if (num == 9)
//			{
//				sum++;
//				break;
//			}
//			temp /= 10;
//		}
//	}
//	printf("%d", sum);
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
//	double arr[100];
//	int i = 0;
//	for (i = 0;i < n;i++)
//	{
//		scanf("%lf", &arr[i]);
//	}
//	int j = 0;
//	for (i = 0;i < n - 1;i++)
//	{
//		for (j = 0;j < n - 1 - i;j++)
//		{
//			if (arr[j] > arr[j + 1])
//			{
//				double temp = arr[j + 1];
//				arr[j + 1] = arr[j];
//				arr[j] = temp;
//			}
//
//
//		}
//	}
//	double sum = 0;
//	for (j = 0;j < n;j++)
//	{
//		sum += arr[j];
//	}
//	printf("%.2lf %.2lf %.2lf", arr[n - 1], arr[0], sum / n);
//
//	return 0;
//}



//#include<stdio.h>
//int main()
//{
//	char arr1[20], arr2[20];
//	scanf("%s%s", &arr1, &arr2);
//	if (strcmp(arr1, arr2) == 0)
//	{
//		printf("same");
//	}
//	else
//		printf("different");
//
//
//
//	
//	return 0;
//}


//#include<stdio.h>
//int main()
//{
//	int arr[10] = 0;
//	int i = 0;
//	for (i = 0;i < 10;i++)
//	{
//		scanf("%d", &arr[i]);
//	}
//	for (i = 9;i >= 0;i--)
//	{
//		printf("%d", arr[i]);
//	}
//
//
//	return 0;
//}



//#include<stdio.h>
//int main()
//{
//	int n = 0;
//	int i = 0;
//	int num = 0;
//	int sum = 0;
//	for (i = 0;i < 10;i++)
//	{
//		scanf("%d", &n);
//		if (n > 0)
//		{
//			num++;
//		}
//		else if (n < 0)
//		{
//			sum++;
//		}
//
//	}
//	printf("%d\n%d", num, sum);
//
//
//	return 0;
//}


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
	for (i = 0;i < n - 1;i++)
	{
		for (j = 0;j < n - 1 - i;j++)
		{
			if (arr[j] > arr[j + 1])
			{
				int temp = arr[j + 1];
				arr[j + 1] = arr[j];
				arr[j] = temp;
			}
		}
	}
	printf("%d", arr[n - 1], arr[0]);

	return 0;
}