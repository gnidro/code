#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<math.h>
int main()
{
	double a = 0, b = 0, c = 0;
	scanf("%lf%lf%lf", &a, &b, &c);
	double s = b * b - 4 * a * c;
	if (s >= 0)
	{
		double x1 = ( - b + pow(s, 0.5))/(2*a);
		double x2 = ( - b - pow(s, 0.5))/(2*a);
		if (x1 < x2)
		{
			int temp = x1;
			x1 = x2;
			x2 = temp;
		}
		printf("%.2lf %.2lf\n", x1, x2);


	}
	else
	{
		double m = -b / (2 * a);
		double n = fabs(pow(-s, 0.5) / (2 * a));
		printf("%.2lf+%.2lfi %.2lf-%.2lfi\n", m, n, m, n);
	}



	return 0;
}



#include<stdio.h>
int main()
{
	int y = 0, m = 0, d = 0;
	
	while (~scanf("%d%d%d", &y, &m, &d))
	{
		int sum = 0;

		switch (m)
		{
		case 12:
			sum += d;
		case 11:
			if (sum)
				sum += 30;
			else
				sum += d;
		case 10:
			if (sum)
				sum += 31;
			else
				sum += d;
		case 9:
			if (sum)
				sum += 30;
			else
				sum += d;
		case 8:
			if (sum)
				sum += 31;
			else
				sum += d;
		case 7:
			if (sum)
				sum += 31;
			else
				sum += d;
		case 6:
			if (sum)
				sum += 30;
			else
				sum += d;
		case 5:
			if (sum)
				sum += 31;
			else
				sum += d;
		case 4:
			if (sum)
				sum += 30;
			else
				sum += d;
		case 3:
			if (sum)
				sum += 31;
			else
				sum += d;
		case 2:
			if (sum)
			{
				if ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0))
				{
					sum += 29;
				}
				else
					sum += 28;
			}
			else
				sum += d;
		case 1:
			if (sum)
				sum += 31;
			else
				sum += d;

		}
		printf("%d\n", sum);

	}




	return 0;
}



#include<stdio.h>
int main()
{
	int n = 0;
	while (~scanf("%d", &n))
	{
		int b = 0,c = 0;
		b = n / 10;
		c = b / 10;
		printf("%d %d", b, c);


	}



	return 0;
}


#include<stdio.h>
int main()
{
	double s = 0;
	while (~scanf("%lf", &s))
	{
		int i = 0;
		int max = 0;
		s *= 10;
		max = s / 23;
		for (i = 1;i <= max;i++)
		{
			int r = 0;
			r = (s - 23 * i);
			if (r % 19 == 0)
			{
				int t = r / 19;
				if (t > i)
				{
					printf("%d\n", i);
					break;
				}
			}


		}


	}



	return 0;
}



#include<stdio.h>
int main()
{
	double s = 0;
	while (~scanf("%lf", &s))
	{
		s *= 10;
		int max = s / 23;
		int p = 0;
		for (p = 1;p <= max;p++)
		{
			int r = s - p * 23;
			if (r % 19 == 0)
			{
				int t = r / 19;
				if (t > p)
				{
					printf("%d\n", p);
				}
			}


		}



	}



	return 0;
}


#include<stdio.h>
int main()
{
	double n = 0;
	int i = 0;
	double arr[10];
	for (i = 0;i < 9;i++)
	{
		scanf("%lf", &arr[i]);


	}
	for (i = 0;i < 8;i++)
	{
		int j =  0;
		for (j = 0;j < 8-i;j++)
		{
			if (arr[j] > arr[j + 1])
			{
				double temp = arr[j + 1];
				arr[j + 1] = arr[j];
				arr[j] = temp;

			}


		}
	}
	double sum = 0;
	for (i = 1;i < 8;i++)
	{
		sum += arr[i];
	}
	printf("%.3lf", sum / 7);

	return 0;
}




#include<stdio.h>
int main()
{
	char n = 0;
	int num = 0;
	int ch = 0;
	int sp = 0;
	int o = 0;
	while ((n = getchar()) != eof&&n!='\n')
	{
		

		if ((n >= "a" && n <= 'z') || (n >= 'a' && n <= "z"))
		{
			ch++;
		}
		else if (n >= '1' && n <= '9')
		{
			num++;
		}
		else if (n == " ")
		{
			sp++;
		}
		else
		{
			o++;
		}
	}
	printf("%d %d %d %d\n", ch, num, sp, o);
	return 0;
}





#include<stdio.h>
int main()
{
	char n = 0;
	while (~(n = getchar()) && n != '\n')
	{
		if (n >= 'a' && n <= 'y')
		{
			printf("%c", n + 1);
		}
		else if (n == 'z')
		{
			printf("a");
		}
		else if (n >= 'a' && n <= 'y')
		{
			printf("%c", n + 1);
		}
		else if (n == 'z')
		{
			printf("a");
		}
		else
		{
			printf("%c", n);
		}


	}



	return 0;
}


#include<stdio.h>
int main()
{
	int n = 0;
	scanf("%d", &n);
	printf("oct:%o\n", n);
	printf("oct:%x\n", n);
	printf("oct:%d\n", n);

	return 0;
}



#include<stdio.h>
int main()
{
	double x1 = 1;
	double x2 = 1;
	int n = 0;
	scanf("%d", &n);
	int i = 0;
	double num = 0;
	for (i = 1;i <= n;i++)
	{
		double temp = x2;
		x2 = x2 + x1;
		x1 = temp;
		num += x2 / x1;
	}
	printf("%.2lf", num);


	return 0;
}


#include<stdio.h>
#include<math.h>
int main()
{
	int a = 0, n = 0;
	scanf("%d%d", &a, &n);
	int i = 0;
	int num = 0;
	int sum = 0;
	for (i = 0;i < n;i++)
	{
		num = num + 2*pow(10, i);
		sum += num;
	}
	printf("%d", sum);



	return 0;
}


#include<stdio.h>
int main()
{
	char arr[5];
	while (~scanf("%s", arr))
	{
		int i = 0;
		for (i = 0;i < 2;i++)
		{
			int j = 0;
			for (j = 0;j < 2 - i;j++)
			{
				if (arr[j] > arr[j + 1])
				{
					char temp = arr[j+1];
					arr[j + 1] = arr[j];
					arr[j] = temp;
				}
			}
		}
		for (i = 0;i < 3;i++)
		{
			printf("%c ", arr[i]);

		}



	}



	return 0;
}




