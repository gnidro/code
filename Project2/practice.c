#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<math.h>
int main()
{
	double a = 0;
	double b = 0;
	double c = 0;
	double area = 0;
	double s = 0;
	scanf("%d%d%d", &a, &b, &c);
	if (a + b > c)
	{
		if (a + c > b)
		{
			if (b + c > a)
			{
				s = (a + b + c) / 2;
				area = sqrt(s * (s - a) * (s - b) * (s - c));
			}
			else
			{
				printf("error input");
			}
		}
		else
		{
			printf("error input");
		}
	}
	else
	{
		printf("error input");
	}
	printf("%.2lf", area);




	return 0;
}







