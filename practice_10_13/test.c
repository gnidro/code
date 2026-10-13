#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	int n = 0;
	scanf("%d", &n);
	int i = 0;
	int j = 0;
	int num = 1;
	for (i = 0;i <n;i++)
	{
		for (j = 1;j <=(n-i);j++)
		{
			printf("%02d", num);
			num++;
		}
		printf("\n");

	}





	return 0;
}



long long int Get(int n)
{
	if (n <= 1)
	{
		return 1;
	}
	long long int s = n * Get(n - 1);

	return s;
}




#include<stdio.h>
int main()
{
	int n = 0;
	scanf("%d", &n);
	long long int S = Get(n);
	printf("%d", S);




	return 0;
}


#include<stdio.h>
int main()
{
	int n = 0;
	int x = 0;
	scanf("%d%d", &n, &x);
	int i = 0;
	int num = 0;
	int count = 0;
	int temp = 0;
	for (i = 1;i <= n;i++)
	{
		temp = i;
		while (temp)
		{
			num = temp % 10;
			if (num == x)
			{
				count++;
			}
			temp /= 10;
			if (temp == 0)
				continue;
		}
	}

	printf("%d", count);


	return 0;
}


#include<stdio.h>
int main()
{
	int k = 0;
	scanf("%d", &k);
	double S = 0;
	int n = 0;
	for (int i = 1;;i++)
	{
		double num = 0;
		num = 1 / (double)i;
		S += num;
		n++;
		if (S > k)
		{
			break;
		}
	}
	printf("%d", n);



	return 0;
}






#include<stdio.h>
int main()
{
	int k = 0;
	scanf("%d", &k);
	int i = 0;
	int day = 0;
	int coin = 1;
	int Total_Coin = 0;
	while (day != k)
	{
		for (i = 0;i < coin;i++)
		{
			if (day == k)
			{
				break;
			}
			Total_Coin += coin;
			day++;

		}
		coin++;

	}
	printf("%d", Total_Coin);




	return 0;
}




#include<stdio.h>
int main()
{
	int n = 0;
	scanf("%d", &n);
	int num = 0;
	for (int i = 1;i <= n;i++)
	{
		num += i;
	}
	printf("%d", num);



	return 0;
}




#include<stdio.h>
int main()
{
	int a = 0;
	int b = 0;
	scanf("%d%d", &a, &b);
	int i = 0;
	for (i = a;i <= b;i++)
	{
		int j = 0;
		int flag = 1;
		for (j = 2;j < i;j++)
		{
			if (i % j == 0)
			{
				flag = 0;
				break;

			}
		}
		if (flag == 0)
		{
			break;
		}
		flag = 1;
		for()



	}




	return 0;
}



#include<stdio.h>
int main()
{
	double s = 0;
	scanf("%lf", &s);
	int num = 1;
	int i = 0;
	double total = 2;
	double temp = 2;
	for (i = 1;total < s;i++)
	{
		temp *= 0.98;
		total += temp;
		num++;
	}
	printf("%d", num);


	return 0;
}


#include<stdio.h>
int main()
{
	int N = 0;
	int i = 0;
	scanf("%d", &N);

	if (N < 0)
	{
		printf("-");
		N = -N;
	}
	while (N == 0)
	{
		printf("0");
		return 0;
	}
	while (N % 10 == 0)
	{
		N /= 10;
	} 
	while (N)
	{
		printf("%d", N % 10);
		N /= 10;
	}


	return 0;
}

























