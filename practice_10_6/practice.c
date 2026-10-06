#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main() 
{
	int x = 0;
	scanf("%d", &x);
	int p1 = (x % 2 == 0);
	int p2 = (x > 4 && x <= 12);
	int A = (p1 && p2);
	int Uim = (p1 || p2);
	int B = (p1 != p2);
	int M = (!p1 && !p2);
	printf("%d %d %d %d", A, Uim, B, M);
	return 0;
}

#include<stdio.h>
int main()
{
	int n = 0;
	scanf("%d", &n);
	if ((n % 4 == 0) && (n % 100 != 0))
	{
		printf("1");
	}
	else if (n % 400 == 0)
	{
		printf("1");
	}
	else
	{
		printf("0");
	}
	return 0;
}

#include<stdio.h>
int main()
{
	int x = 0;
	scanf("%d", &x);
	if (x == 1)
	{
		printf("Today, I ate 1 apple.");

	}
	else if (x > 1)
	{
		printf("Today, I ate %d apples.",x);
	}
	else if (x == 0)
	{
		printf("Today, I ate 0 apple.");

	}

	return 0;
}


#include<stdio.h>
int main()
{
	int n = 0;
	scanf("%d", &n);
	int time = 5 * n;
	int Time = 11 + 3 * n;
	if (time < Time)
	{
		printf("Local");

	}
	else if (time > Time)
	{
		printf("Luogu");

	}



	return 0;
}




#include<stdio.h>
int main()
{
	double m = 0;
	double h = 0;
	scanf("%lf %lf", &m, &h);
	double BMI = m / (h * h);
	if (BMI < 18.5)
	{
		printf("Underweight\n");

	}
	else if (BMI >= 18.5 && BMI < 24)
	{
		printf("Normal\n");

	}
	else if (BMI >= 24)
	{
		printf("%g\nOverweight", BMI);
	}

	return 0;
}


#include<math.h>
#include<stdio.h>
int main()
{
	int a, b, c;
	scanf("%d %d %d", &a, &b, &c);
	if (a >= b)
	{
		if (a >= c)
		{
			if (b >= c)
			{
				printf("%d %d %d",c,b,a);
			}
			else
			{
				printf("%d %d %d", b,c,a);
			}
		}
		else
		{
			printf("%d %d %d", b,a,c);
		}
	}
	if(a<b)
	{
		if (a < c)
		{
			if (b >= c)
			{
				printf("%d %d %d", a, c, b);
			}
			else
			{
				printf("%d %d %d", a, b, c);
			}
		}
		else
		{
			printf("%d %d %d", c, a, b);
		}
	}

	return 0;
}




#include<stdio.h>
int main()
{
	int arr[3];

	scanf("%d %d %d", &arr[0], &arr[1], &arr[2]);
	for (int i = 0;i < 2;i++)
	{
		for (int j = 0;j < 2 - i;j++)
		{
			if (arr[j] > arr[j + 1])
			{
				int temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
		}
	}
	printf("%d %d %d", arr[0], arr[1], arr[2]);


	return 0;
}


#include<stdio.h>
int main()
{
	int y, m;
	scanf("%d %d", &y, &m);
	int arr[13] = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };
	if (((y % 4 == 0) && (y % 100 != 0))||(y%400==0))
	{
		arr[2] = 29;

	}
	printf("%d", arr[m]);

	return 0;
}


#include<stdio.h>
int main()
{
	int school, extre;
	
	int i = 0;
	int max_time = 0;
	int max_day = 0;

	for (i = 1;i < 8;i++)
	{
		scanf("%d %d", &school, &extre);
		int total = school + extre;
		if (total > 8&&total>max_time)
		{
			 max_time =total;
			max_day = i;
		}
	}
	printf("%d", max_day);

	return 0;
}


#include<stdio.h>
int main()
{
	int n






	return 0;
}



















