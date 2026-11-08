#define _CRT_SECURE_NO_WARNINGS

void fact(int n)
{
	if (n > 9)
	{
		fact(n/10);
	}
	printf("%d ", n % 10);
}




#include<stdio.h>
int main()
{
	int n = 0;
	scanf("%d", &n);
	fact(n);


	return 0;
}

int  fib(int n)
{
	if (n == 0)
	{
		return 0;
	}
	if(n==1||n==2)
	{

		return 1;
	 }

	else
	{
		return fib(n - 1) + fib(n - 2);
	}
}




#include<stdio.h>
int main()
{
	int n = 0;
	scanf("%d", &n);
	int r = fib(n);

	printf("%d", r);


	return 0;
}

void fact(int n,char a,char b,char c)
{
	if (n == 0)
	{
		return;
	}

	fact(n - 1, a, c,b);
	printf("Move disk %d from %c to %c\n", n, a, c);
	fact(n - 1, b, a, c);

}



#include<stdio.h>
int main()
{
	int n = 0;
	scanf("%d", &n);
	char a = 'A', b = 'B', c = 'C';
	fact(n,a,b,c);


	return 0;
}



void conversion(int n)
{
	if (n < 2)
	{
		cout << n;
		return;
	}
	else
	{
		conversion(n/2);
		cout << n % 2;
	}

}

int get_means(int N)
{
	if (N == 1)
	{
		return 1;
	}
	else if (N == 2)
	{
		return 2;
	}
	return get_means(N - 1) + get_means(N - 2);

}

#include<stdio.h>
int main()
{
	int N = 0;
	while (~scanf("%d", &N))
	{
		int s = get_means(N);

		printf("%d\n", s);



	}



	return 0;
}

long long int get_means(int n)
{
	if (n == 1)
	{
		return 1;
	}
	if (n == 2)
	{
		return 2;
	}
	else
	{
		return get_means(n - 1) + get_means(n - 2);
	}


}



#include<stdio.h>
int main()
{
	 long long int n = 0;
	while (~scanf("%lld", &n))
	{
		long long int s = get_means(n);
		printf("%lld\n", s);
	}
	return 0;
}

















