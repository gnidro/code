#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	int year = 0;
	int month = 0;
	int day = 0;

	while (scanf("%d-%d-%d", &year, &month, &day)!=EOF)
	{
		int i = 28;
		if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
		{
			i = 29;
		}
		switch (month)
		{
		case 1:
			printf("%d\n", day);
			break;
		case 2:
			printf("%d\n", 31 + day);
			break;
		case 3:
			printf("%d\n", 31 + i + day);
			break;
		case 4:
			printf("%d\n", 62 + i + day);
			break;
		case 5:
			printf("%d\n", 92 + i + day);
			break;
		case 6:
			printf("%d\n", 123 + i + day);
			break;
		case 7:
			printf("%d\n", 153 + i + day);
			break;
		case 8:
			printf("%d\n", 184 + i + day);
			break;
		case 9:
			printf("%d\n", 215 + i + day);
			break;
		case 10:
			printf("%d\n", 245 + i + day);
			break;
		case 11:
			printf("%d\n", 276 + i + day);
			break;
		case 12:
			printf("%d\n", 306 + i + day);
			break;

		}

	}

	return 0;
}


#include<stdio.h>
int main()
{
	int n = 0;
	int d = 0;
	int b = 0;
	int m = 0;
	while (scanf("%d", &n) != EOF)
	{
		b = n ;
		d = b / 10;
		m = d / 10;
			printf("%d %d\n", d, m);
	}





	return 0;
}


#include<stdio.h>
int main()
{
	int bear = 0;
	double s = 0;
	while (scanf("%lf", &s) != EOF)
	{
		s *= 10;
		for (bear = 1;bear<=s/23;bear++)
		{
			int water = 0;
			if (((int)s - (bear * 23)) % 19 == 0)
			{
				water = ((int)s - (bear * 23)) / 19;
				if (bear < water)
			    {
				 printf("%d\n", bear);


			     }
			}
			
		}

	}





	return 0;
}



#include<stdio.h>
int main()
{
	double arr[10];
	int i = 0;
	for ( i = 0;i <= 8;i++)
	{
		scanf("%lf", &arr[i]);
	}
	int j = 0;
	for (i = 0;i < 8;i++)
	{
	
		for (j = 0;j < 8 - i;j++)
		{
			double temp = 0;
			if (arr[j] > arr[j + 1])
			{
				temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
		}
	}
	double are = (arr[1] + arr[2] + arr[3] + arr[4] + arr[5] + arr[6] + arr[7] ) / 7;
	printf("%.3lf", are);

	return 0;
}

#include<stdio.h>
int main()
{
	int c = 0;
	scanf("%c", &c);
	printf("%c", c - 32);





	return 0;
}

double t = 0;
int n = 0;
scanf("%lf%d", &t, &n);
printf("%.3lf\n", t / n);
printf("%d", 2*n);

#include<stdio.h>
int main()
{
	int n = 0;
	scanf("%d", &n);
	printf("oct:%o\n", n);
	printf("hex:%x\n", n);
	printf("dec:%d\n", n);

	return 0;
}


#include<stdio.h>
int main()
{
	int x = 0;
	scanf("%d", &x);
	int p1 = 0;
	int p2 = 0;
	if (x % 2 == 0)
	{
		p1 = 1;
	}
	if (x > 4 && x <= 12)
	{
		p2 = 1;
	}
	int A = (p1 && p2);
	int UIM = (p1 || p2);
	int B = (p1 != p2);
	int M = (!p1 && !p2);
	printf("%d %d %d %d", A, UIM, B, M);

	return 0;
}

#include<stdio.h>
#include<math.h>
int main()
{
	int m = 0;
	int t = 0;
	int s = 0;
	int num = 0;
	int total = 0;

	scanf("%d%d%d", &m, &t, &s);
	if (t == 0)
	{
		printf("0");
	}
	 num = ceil((double)s / t);
	 total = m - num;
	printf("%d", total);

	return 0;
}


#include<stdio.h>
#include<math.h>
int main()
{
	int s = 0;
	int v = 0;
	int min = 0;
	int h = 0;
	int m = 0;
	scanf("%d%d", &s, &v);
	int total = ceil((double)s / v)+10;
	if (total < 480)
	{
		min = 480 - total;
		m = min % 60;
		h = min / 60;
		printf("%02d:%02d", h, m);
	}

	else if (total == 480)
	{
		printf("00:00");
	}
	else
	{
		min = total - 480;
		m = (1440 - min) % 60;
		h = (1440 - min) / 60;
		printf("%02d:%02d", h, m);
	}


	return 0;
}


#include<stdio.h>
int main()
{
	double m = 0;
	double h = 0;
	scanf("%lf%lf", &m, &h);
	double BMI = m / (h * h);
	if (BMI < 18.5)
	{
		printf("Underweight");
	}
	else if (BMI >= 18.5 && BMI < 24)
	{
		printf("Normal");

	}
	else
	{
		printf("%g\nOverweight", BMI);

	}


	return 0;
}


#include<stdio.h>
int main()
{
	int a = 0;
	int b = 0;
	scanf("%d%d", &a,&b);
	int temp = 0;
	int i = 0;

	for (i = 1;b > 0;i++)
	{
		temp = b;
		b = a % b;
		a = temp;
	}
	printf("%d", a);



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
	int n = 0;
	int temp = 0;
	for (n = 100;n < 1000;n++)
	{
		temp = n;
		int num = 0;
		int j = 0;
		int m = 0;
		for (j = 1;j < 4;j++)
		{
			m = pow(temp % 10, 3);
			num += m;
			temp /= 10;
		}

		if (num == n)
		{
			printf("%d\n", n);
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
	for (int i = 1;i <= n;i++)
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
#include<math.h>
int main()
{
	int a = 0;
	scanf("%d", &a);
	double x = 0;
	double x1 = 0;
	double x2 = 0;
	x1 = a;
	while (fabs(x1 - x2) > 0.00001)
	{
		x2 = a / x1;

	}





	return 0;
}