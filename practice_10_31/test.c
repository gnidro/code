#define _CRT_SECURE_NO_WARNINGS





int is_prime(int i)
{
	if (i < 2)
	{
		return 0;
	}
	int j = 0;
	for (j = 2;j < i;j++)
	{
		if (i % j == 0)
		{
			return 0;

		}

	}
	return 1;
}




int primes(int n, int m)
{
	int sum = 0;
	if (n > m)
	{
		int temp = 0;
		temp = m;
		m = n;
		n = temp;
	}
	int i = n;
		for (;i <= m;i++)
		{
			int num = 1;
			num = is_prime(i);
			if (num)
			{
				sum++;
			}
		}
		return sum;
	

}



int is_prime(int i)
{
	int flag = 1;
	int j = 0;
	if (i < 2)
	{
		flag = 0;
	}
	for (j = 2;j < i;j++)
	{
		if (i % j == 0)
		{
			flag = 0;
			break;
		}

	}
	return flag;


}




int primes(int n, int m)
{
	int i = 0;
	int num = 0;
	if (n > m)
	{
		int temp = 0;
		temp = n;
		n = m;
		m = temp;
	}
	for (i = n;i <= m;i++)
	{
		int a = is_prime(i);
		if (a)
		{
			num++;
		}
	}
	return num;

}


int  right_triangle(double a, double b, double c)
{
	if (a * a + b * b == c * c)
	{
		return 1;

	}
	else
	{
		return 0;

	}

}


int obtuse_triangle(double a, double b, double c)
{
	if (a * a + b * b < c * c)
	{
		return 1;
	}
	else
	{
		return 0;
	}

}

int acute_triangle(double a, double b, double c)
{
	if (obtuse_triangle(double a, double b, double c) == 0 && right_triangle(double a, double b, double c) == 0)
	{
		return 1;
	}
	else
		return 0;


}


void div(int m, int n, int digits)
{
	int s = 0;
	s = m / n;
	printf("%d.", s);
	int i = 0;
	for (i = 0;i < digits;i++)
	{
		int d = m % n;
		m = d * 10;
		printf("%d", m / n);

	}
}


