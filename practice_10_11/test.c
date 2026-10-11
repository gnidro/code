#define _CRT_SECURE_NO_WARNINGS



//#include<stdio.h>
//int main()
//{
//	int a = 10;
//	int b = 20;
//	int z = 0;
//	z = a;
//	a = b;
//	b = z;
//	printf("%d %d", a, b);
//
//
//	return 0;
//}

//int Get(int n)
//{
//	if (n == 1)
//		return 1;
//	int num = n * Get( n - 1);
//	n--;
//	return num;
//
//}
//
//
//
//#include<stdio.h>
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//
//	int count = Get(n);
//
//	printf("%d", count);
//
//
//	return 0;
//}



//void Fact(int num)
//{
//	if (num >= 9)
//	{
//		Fact(num / 10);
//	}
//	printf("%d ", num % 10);
//}
//
//#include<stdio.h>
//int main()
//{
//	int num = 0;
//	scanf("%d", &num);
//	Fact(num);
//
//
//
//
//	return 0;
//}

//int Fact(int n)
//{
//	if (n== 0)
//	{
//		return 0;
//	}
//	else if(n==1)
//
//	{
//		return 1;
//
//	}
//	else
//	return Fact(n - 1) + Fact(n - 2); 
//}
//
//
//
//#include<stdio.h>
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	int count = Fact(n);
//	printf("%d", count);
//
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
//	int n = 0;
//	scanf("%d\n", &n);
//	int x1 = 0;
//	int y1 = 0;
//	int x2 = 0;
//	int y2 = 0;
//	int x3 = 0;
//	int y3 = 0;
//	scanf("%d%d\n%d%d\n%d%d", &x1, &y1, &x2, &y2, &x3, &y3);
//	int m1 = ceil((float)n / x1)*y1;
//	int m2 = ceil((float)n / x2) * y2;
//	int m3 = ceil((float)n / x3) * y3;
//	int arr[3] = { m1,m2,m3 };
//	int i = 0;
//	int j = 0;
//	int temp = 0;
//	for (i = 0;i < 2;i++)
//	{
//		for (j = 0;j < 2;j++)
//		{
//			if (arr[j] > arr[j+1])
//			{
//				temp = arr[j];
//				arr[j] = arr[j+1];
//				arr[j+1] = temp;
//
//			}
//		}
//	}
//	printf("%d", arr[0]);
//
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	int a = 0;
//	int b = 0;
//	int c = 0;
//	scanf("%d%d%d", &a, &b, &c);
//	int arr[3] = { a,b,c };
//	int i = 0;
//	int j = 0;
//	int temp = 0;
//	for (i = 0;i < 2;i++)
//	{
//		for (j = 0;j < 2 - i;j++)
//		{
//			if (arr[j] > arr[j + 1])
//			{
//				temp = arr[j];
//				arr[j] = arr[j + 1];
//				arr[j + 1] = temp;
//			}
//		}
//	}
//	if (arr[0] + arr[1] <= arr[2])
//	{
//		printf("Not triangle\n");
//		return 0;
//	}
//	if (arr[0]*arr[0]+arr[1]*arr[1]==arr[2]*arr[2])
//	{
//		printf("Right triangle\n");
//	}
//	if (arr[0] * arr[0] + arr[1] * arr[1] > arr[2] * arr[2])
//	{
//		printf("Acute triangle\n");
//	}
//	if (arr[0] * arr[0] + arr[1] * arr[1] < arr[2] * arr[2])
//	{
//		printf("Obtuse triangle\n");
//
//	}
//	if (arr[0] == arr[1] || arr[1] == arr[2])
//	{
//		printf("Isosceles triangle\n");
//	}
//	if (arr[0] == arr[1]&& arr[1] == arr[2])
//	{
//		printf("Equilateral triangle\n");
//	}
//
//
//	return 0;
//}



//#include<stdio.h>
//int main()
//{
//	int n = 0;
//	float m1 = 0;
//	float m2 = 0;
//	float m3 = 0;
//	float m = 0;
//
//	scanf("%d", &n);
//	if (n >= 401)
//	{
//		m1 = (n - 400) * 0.5663;
//		m2 = (400 - 150) * 0.4663;
//		m3 = 150 * 0.4463;
//	}
//	if (n >= 151 && n <= 400)
//	{
//		m2 = (n - 150) * 0.4663;
//		m3 = 150 * 0.4463;
//
//	}
//	if (n <= 150)
//	{
//		m3 = n * 0.4463;
//
//	}
//	printf("%.1f", m1 + m2 + m3);
//
//
//
//	return 0;
//}



//#include<stdio.h>
//int main()
//{
//	int x = 0;
//	int n = 0;
//	scanf("%d%d", &x, &n);
//	int Total_mile = 0;
//	int i = 0;
//	for (i = 1;i <= n;i++)
//	{
//		if (x >= 1 && x <= 5)
//		{
//			Total_mile += 250;
//		
//
//		}
//		x++;
//		if (x> 7)
//		{
//			x = 1;
//		}
//	}
//	printf("%d", Total_mile);
//
//
//
//
//	return 0;
//}

//int gcd(int a, int b)
//{
//	while(b!=0)
//	{
//		int temp = 0;
//		temp = b;
//		b = a % b;
//		a = temp;
//	}
//	return a;
//}
//
//
//
//
//
//#include<stdio.h>
//int main()
//	{
//	int a = 0;
//	int b = 0;
//	int c = 0;
//	scanf("%d%d%d", &a, &b, &c);
//	int arr[3] = { a,b,c };
//	int i = 0;
//	int j = 0;
//	int temp = 0;
//
//	for (i = 0;i < 2;i++)
//	{
//		for (j = 0;j < 2 - i;j++)
//		{
//			if (arr[j] > arr[j + 1])
//			{
//				temp = arr[j];
//				arr[j] = arr[j + 1];
//				arr[j + 1] = temp;
//			}
//		}
//	}
//	int common = gcd(arr[0], arr[2]);
//	printf("%d/%d", arr[0]/common, arr[2]/common);
//	
//		return 0;
//
//	}


//#include<stdio.h>
//int arr[10];
//int D;
//int main()
//{
//	scanf("%d%d%d%d%d%d%d%d%d%d\n%d", &arr[0], &arr[1], &arr[2], &arr[3], &arr[4], &arr[5], &arr[6], &arr[7], &arr[8], &arr[9], &D);
//	int i = 0;
//	int count = 0;
//
//	for (i = 0;i < 10;i++)
//	{
//		if (arr[i] <= (D + 30))
//		{
//			count++;
//		}
//	}
//	printf("%d", count);
//
//
//
//	return 0;
//}


#include<stdio.h>
int main()
{
	int arr[3];
	scanf("%d%d%d", &arr[0], &arr[1], &arr[2]);
	int i = 0;
	int j = 0;
	int temp = 0;
	for (i = 0;i < 2;i++)
	{
		for (j = 0;j < 2 - i;j++)
		{
			if (arr[j] > arr[j + 1])
			{
				temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
		}
	}
	char arr2[4];
	scanf("%s", &arr2);
	for (i = 1;i <= 3;i++)
	{
		if (arr2[0] == 'A')
		{
			printf("%d", arr[0]);

		}
		else if (arr2[1] == 'B')
		{
			printf("%d", arr[1]);

		}
		else if (arr2[2] == 'C')
		{
			printf("%d", arr[2]);
		}
		i++;
	}



	return 0;
}