#define _CRT_SECURE_NO_WARNINGS

//#include<stdio.h>
//int main()
//{
//	char a, b, c, d;
//	scanf("%c%c%c.%c", &a, &b, &c, &d);
//	printf("%c.%c%c%c", d, c, b, a);
//
//
//
//	return 0;
//}



//#include<stdio.h>
//int main()
//{
//	int num = 0;
//	scanf("%d", &num);
//	int p1 = num % 2 == 0;
//	int p2 = num > 4 && num <= 12;
//	int A = (p1 && p2);
//	int Uim = (p1 || p2);
//	int B = (p1 != p2);
//	int M = (!p1 && !p2);
//	printf("%d %d %d %d", A, Uim, B, M);
//
//
//
//	return 0;
//}


#include<stdio.h>
#include<math.h>
int main()
{
	int m = 0;
	int t = 0;
	int s = 0;
	scanf("%d %d %d", &m, &t, &s);
	int num = m - (int)ceil((double)s / t);
	if (t == 0)
	{
		printf("0");

	}
	else if (num >= 0)
	{
		printf("%d", num);

	}
	else
	{
		printf("0");

	}

	return 0;
}