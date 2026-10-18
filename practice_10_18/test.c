#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	int  lower = 0, upper = 0;
	scanf("%d%d", &lower, &upper);
	double C = 0;
	for (int i = lower;i <= upper;i+=2 )
	{
		C = (5.0 / 9.0)*((double)i - 32);
		printf("华氏度：%d 摄氏度：%lf\n", i,C);
	}



	return 0;
}


#include<stdio.h>
int main()
{
	int n = 0;
	int arr[30][30];
	int i = 0;
	int j = 0;
	while (scanf("%d", &n) != EOF&&n!=0)
	{
		for (i = 0;i < n;i++)
		{
			arr[i][0] = 1;
			arr[i][i] = 1;
			for (j = 1;j < i;j++)
			{
				arr[i][j] = arr[i - 1][j - 1] + arr[i - 1][j];
			}
		}
		for (i = 0;i < n;i++)
		{
			for (j = 0;j <= i;j++)
			{
				printf("%d ", arr[i][j]);
			}
			printf("\n");
		}
		printf("\n");
	}
	return 0;
}


#include<stdio.h>
int main()
{
	int n = 0;
	double num = 0;
	scanf("%d", &n);
	for (int i = 1;i <= n;i++)
	{
		 num += 1.0 / i;
		
	}
	printf("%.6lf", num);



	return 0;
}



#include<stdio.h>
#include<math.h>
int main()
{
	int n = 0;
	double q = 0;
	while (scanf("%d%lf", &n, &q) != EOF)
	{
		double num = 0;
		for (int i = 0;i <= n;i++)
		{
			num += pow(q, i);
		}
		printf("%.3lf\n", num);

	}






	return 0;
}



#include<stdio.h>
int main()
{
	char s = 0;
	while ((s = getchar()) != '\n'&&s!=EOF)
	{
		if (s >= 'a' && s <= 'y')
		{
			s = s + 1;
		}
		else if (s == 'z')
		{
			s = 'a';
		}
		else if (s >= 'A' && s <= 'Y')
		{
			s = s + 1;
		}
		else if (s == 'Z')
		{
			s = 'A';
		}
			printf("%c", s);
	}




	return 0;
}



#include<stdio.h>
int main()
{
	int a = 0;
	scanf("%d", &a);
	printf("oct:%o\n", a);
	printf("hex:%x\n", a);
	printf("dec:%d\n", a);

	return 0;
}


#include<stdio.h>
int main()
{
	int n = 0;
	scanf("%d", &n);
	int x = 1;
	int y = 1;
	double num = 0;
	for (int i = 1;i <= n;i++)
	{
		int temp = y;
		y = x + y;
		x = temp;
		num += (double)y / x;
	}
	printf("%.2lf", num-5.0/3.0 );



	return 0;
}



#include<stdio.h>
#include<math.h>
int main()
{
	int a = 0;
	int n = 0;
	scanf("%d%d", &a, &n);
	int  num = a;
	int Total = a;
	for (int i = 1;i < n;i++)
	{
		num +=  a * pow(10, i);
		Total += num;
	}
	printf("%d", Total);




	return 0;
}







#include<stdio.h>
int main()
{
	int a = 0;
	int n = 0;
	scanf("%d%d", &a, &n);
	int num = 0;
	int total = 0;
	for (int i = 1;i <= n;i++)
	{
		num = num * 10 + a;
		total += num;
	}
	printf("%d", total);
	return 0;
}



#include<stdio.h>
int main()
{
	char arr[4];
	while (scanf("%s", arr) != EOF)
	{
		char a = arr[0];
		char b = arr[1];
		char c = arr[2];
		int temp = 0;
		for (int i = 0;i < 2;i++)
		{
			for (int j = 0;j < 2 - i;j++)
			{
				if (arr[j] > arr[j + 1])
				{
					temp = arr[j+1];
					arr[j + 1] = arr[j];
					arr[j] = temp;
				}
			}
		}
		for (int i = 0;i < 3;i++)
		{
			printf("%c ", arr[i]);
		}
	}
	return 0;
}



#include<stdio.h>
int main()
{
	int N = 0;
	int num = 0;
	scanf("%d", &N);
	for (int i = 1;i <= N;i++)
	{
		if (i % 3 == 2 && i % 5 == 3 && i % 7 == 2)
		{
			num = i;
		}

	}
	printf("%d\n", num);


	return 0;
}




#include<stdio.h>
int main()
{
	int n = 0;
	scanf("%d", &n);
	for (int i = 1;i <= 2 * n - 1;i++)
	{
		for(int j = 1;j<=)
	}





	return 0;
}

