#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int main()
{
	double a = 1.2;
	printf("%lf\n", a);
	printf("%d\n", a);
	printf("%d", (int)a);



	return 0;
}


#include<stdio.h>
#include<math.h>
int main()
{
	double a = 0;
	scanf("%lf", &a);
	double x1 = a;
	double x2 = 0;
	while (1)
	{
		x2 = (x1 + a / x1) / 2;
		if (fabs(x2 - x1) < 0.00001)
		{
			break;
		}
		else
		{
			x1 = x2;
		}
	}
	printf("%.3lf", x2);

	return 0;
}


#include<stdio.h>
int main()
{
	double M = 0;
	int N = 0;
	scanf("%lf%d", &M, &N);
	double Total_Height = 0;
	double Height = M;
	int i = 0;
	for (i = 1;i <= N;i++)
	{
		Total_Height += Height;
		Height /= 2;
		if (i < N)
		{
			Total_Height += Height;
		}
	}
	printf("%.2lf %.2lf", Height, Total_Height);


	return 0;
}


#include<stdio.h>
#include<math.h>
int main()
{
	double a = 0;
	double b = 0;
	double c = 0;
	double s = 0;
	double area = 0;
	scanf("%lf%lf%lf", &a, &b, &c);
	if (a + b > c && a + c > b && b + c > a)
	{
		s = (a + b + c) / 2;
		area = sqrt(s * (s - a) * (s - b) * (s - c));
		printf("area=%.2lf", area);

	}
	else
	{
		printf("error input");
	}


	return 0;

}


#include<stdio.h>
#include<math.h>
int main()
{
	int N = 0;
	int i = 0;
	
	for (i = 100;i < 1000;i++)
	{
		int j = 0;
		int num = i;
		int m = 0;
		int Total = 0;
		for (j = 1;j < 4;j++)
		{
			m = num % 10;
			Total += pow(m, 3);
			num /= 10;
		}
		if (Total == i)
		{
			printf("%d\n", i);
		}
	}



	return 0;




}



#include<stdio.h>
int main()
{
	int n = 0;
	scanf("%d", &n);
	int x = 1;
	int y = 1;
	int temp = 0;
	double num = 0;
	for (int i = 1;i <= n;i++ )
	{
		temp = y;
		y = x + y;
		x = temp;
		num += (double)y / x;
	}
	printf("%.6lf", num);





	return 0;
}



#include<stdio.h>
int main()
{
	int N = 0;
	scanf("%d", &N);
	int i = 0;
	for (i = 1;i <= N;i++)
	{
		int j = 0;
		int num = 0;
		for (j = 1;j <= i / 2;j++)
		{
			if (i % j == 0)
			{
				num += j;
			}
		}
		if (num == i)
		{
			printf("%d its factors are", i);
			for (j = 1;j <= i / 2;j++)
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




#include<stdio.h>
int main()
{
	int N = 0;
	scanf("%d", &N);
	int i = 0;
	int num = 1;
	for (i = N-1;i > 0;i--)
	{
		num = (num + 1) * 2;
	}
	printf("%d", num);



	return 0;
}



#include<stdio.h>
int main()
{
	double I = 0;
	double bouns = 0;

	scanf("%lf", &I);
	if (I <= 100000)
	{
		bouns = I * 0.1;

	}
	else if (I > 100000 && I <= 200000)
	{
		bouns = 100000 * 0.1 + (I - 100000) * 0.075;
	}
	else if (I > 200000 && I <= 400000)
	{
		bouns = 100000 * 0.1 + 100000 * 0.075 + (I - 200000) * 0.05;

	}
	else if (I > 400000 && I <= 600000)
	{
		bouns = 100000 * 0.1 + 100000 * 0.075 + 200000 * 0.05 + (I - 400000) * 0.03;
	}
	else if (I > 600000 && I <= 1000000)
	{
		bouns = 100000 * 0.1 + 100000 * 0.075 + 200000 * 0.05 + 200000 * 0.03+(I-600000)*0.015;

	}
	else
	{
		bouns = 100000 * 0.1 + 100000 * 0.075 + 200000 * 0.05 + 200000 * 0.03 + 400000 * 0.015+(I-1000000)*0.01;
	}
	printf("%d", (int)bouns);

	return 0;
}


#include<stdio.h>
#include<math.h>
int main()
{
	double a = 0;
	double b = 0;
	double c = 0;
	scanf("%lf%lf%lf", &a, &b, &c);
	double s = b * b - 4 * a * c;
	if (s >= 0)
	{
		double x1 = ( - b + pow(s, 0.5))/(2*a);
		double x2 = (- b - pow(s, 0.5))/(2*a);
		if (x1 < x2)
		{
			double temp = x2;
			x2 = x1;
			x1 = temp;
		}
		printf("%.2lf %.2lf", x1, x2);
	}
	else
	{
		double m = -b /( 2 * a);
		double n =fabs( pow(-s, 0.5) / (2 * a));
		printf("%.2lf+%.2lfi %.2lf-%.2lfi", m, n, m, n);
	}



	return 0;
}



#include<stdio.h>
int main()
{
	int y = 0;
	int m = 0;
	int d = 0;
	int i = 28;
	while((scanf("%d-%02d-%02d", & y, &m, &d))!=EOF);
	if ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0))
	{
		i = 29;
	}
	switch (m)
	{
	case 1:
		printf("%d", d);
		break;
	case 2:
		printf("%d", 31 + d);
		break;
	case 3:
		printf("%d", 31 + i+d);
		break;
	case 4:
		printf("%d", 31 + i + 31 + d);
		break;
	case 5:
		printf("%d", 31 + i + 31 + 30 + d);
		break;
	case 6:
		printf("%d", 31 + i + 31 + 30 + 31 + d);
		break;
	case 7:
		printf("%d", 31 + i + 31 + 30 + 31 + 30 + d);
		break;
	case 8:
		printf("%d", 31 + i + 31 + 30 + 31 + 30 + 31 + d);
		break;
	case 9:
		printf("%d", 31 + i + 31 + 30 + 31 + 30 + 31 + 31 + d);
		break;
	case 10:
			printf("%d", 31 + i + 31 + 30 + 31 + 30 + 31 + 31 + 30 + d);
			break;
	case 11:
		printf("%d", 31 + i + 31 + 30 + 31 + 30 + 31 + 31 + 30 + 31 + d);
		break;
	case 12:
		printf("%d", 31 + i + 31 + 30 + 31 + 30 + 31 + 31 + 30 + 31 + 30 + d);
		break;
	}



	return 0;
}



#include<stdio.h>
int main()
{
	double arr[10] = { 0 };
	int i = 0;
	for (i = 1;i <= 9;i++)
	{
		scanf("%lf", &arr[i]);
	}

	for (i = 1;i <= 8;i++)
	{
		for (int j = 1;j <= 8 - i;j++)
		{
			double temp = 0;
			if (arr[j] > arr[j + 1])
			{
				temp = arr[j + 1];
				arr[j + 1] = arr[j];
				arr[j] = temp;
			}
		}
	}
	double num = 0;
	for (i = 2;i <= 8;i++)
	{
		num += arr[i];
	}
	printf("%.3lf", num/7);



	return 0;
}































