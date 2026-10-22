#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	int s = 0;
	int S = 0;
	int M= 0;
	int H = 0;
	scanf("%d", &s);

		S = s % 60;
		s /= 60;
		M = s % 60;
		s /= 60;
		H = s;
		printf("%d %d %d", H, M, S);


	return 0;
}



#include<stdio.h>
#include<math.h>
int main()
{
	int n = 0, h = 0, m = 0;
	while (scanf("%d%d%d", &n, &h, &m) != EOF)
	{
		int num = 0, total = 0;
		if (h == 0)
		{
			printf("%d", 0);
			continue;
		}

	     num = ceil((double)m / h);
		 total = n - num;
		 if (total > n)
		 {
			 printf("%d", n);
		 }
		 printf("%d", total);


	}


	return 0;
}


#include<stdio.h>
int main()
{
	int a = 0;
	int b = 0;
	scanf("%x%o", &a, &b);
	int c = 0;
	c = a + b;
	printf("%d", c);



	return 0;
}


#include<stdio.h>
int main()
{
	double m = 0;
	int mon = 0;
	int day = 0;
	int flag = 0;
	double total = 0;
	scanf("%lf%d%d%d", &m, &mon, &day, &flag);

		if ((mon == 11 && day == 11) || (mon == 12 && day == 12))
		{

			if (flag)
			{
				total -= 50;
			}
		
			total += m * 0.8;
			if (total < 0)
			{
				printf("0");
			}
			else

			printf("%.2lf", total);
	}
		else
		{
			printf("%.2lf", m);
		}



	return 0;
}


#include<stdio.h>
int main()
{
	char s = 0;
	while (~(s = getchar()))
	{
		if ((s >= 'a' && s <= 'z') || (s >= 'A' && s <= 'Z'))
		{
			printf("%c is an alphabet\n",s);
		}
		else
		{
			printf("%c is not an alphabet\n",s);
		}


		getchar();

	}


	return 0;
}



#include<stdio.h>
int main()
{
	char s = 0;
	while (~(s = getchar()))
	{
		if (s >= 'A' && s <= 'Z')
		{
			printf("%c\n", s + 32);
		}
		else
		{
			printf("%c\n", s-32);
		}
		getchar();
	}



	return 0;
}



#include<stdio.h>
int main()
{
	double t = 0;
	while (~(scanf("%lf", &t)))
	{
		if (t > 0)
		{
			printf("1");
		}
		else if (t == 0)
		{
			printf("0.5");

		}
		else if (t < 0)
		{
			printf("0");

		}


	}




	return 0;
}



#include<stdio.h>
#include<math.h>
int main()
{
	double a = 0, b = 0, c = 0;
	while (~(scanf("%lf%lf%lf", &a, &b, &c)))
	{
		if (a == 0)
		{
			printf("Not quadratic equation\n");
		}
		double s = 0,x1 = 0,x2 = 0;
		s = b * b - 4 * a * c;
		if (s == 0)
		{
			x1 = -b / (2 * a);

			printf("x1=x2=%.2lf\n", x1);

		}
		else if (s > 0)
		{
			x1 = (-b - sqrt(s)) / (2 * a);
			x2 = (-b + sqrt(s)) / (2 * a);
			printf("x1=%.2lf;x2=%.2lf\n", x1, x2);
		}
		else if (s < 0)
		{
			double m = 0;
			double n = 0;
			m = -b / (2 * a);
			n = sqrt(-s) / (2 * a);
			if (n > 0)

			{
				printf("x1=%.2lf-%.2lfi;x2=%.2lf+%.2lfi\n", m, n, m, n);

			}
			else
			{
				printf("x1=%.2lf+%.2lfi;x2=%.2lf-%.2lfi\n", m, n, m, n);
			}
		}
	}




	return 0;
}



#include<stdio.h>
int main()
{
	int n = 0;
	while (~(scanf("%d", &n)))
	{
		for (int i = 1;i <= n;i++)
		{
			for (int j = n - i;j >= 1;j--)
			{
				printf("  ");
			}
			for (int j = 1;j <= i;j++)
			{
				printf("* ");
			}
			printf("\n");
		}


	}



	return 0;

}



#include<stdio.h>
int main()
{
	int n = 0;
	char s = 0;

	int i = 0;
	int j = 0;
	while (~(scanf("%d", &n)))
	{
		for (i = 1;i <= n;i++)
		{
			for (j = n - i;j >= 1;j--)
			{
				printf(" ");

			}
			for (j = 1;j <= i;j++)
			{
				printf("* ");
			}
			for (j = i - 2;j >= 1;j--)
			{
				printf(" ");
			}
			printf("\n");
		}
	}


	return 0;
}





