#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;

typedef long long ll;
typedef long double ld;
int main()
{
	ld s = 0;
	int  n = 0;
	cin >> s >> n;
	if (n > 0)
	{
		ld num = s;
		num = s - (ll)s;
		int i = 0;
		for (i = 0;i < n;i++)
		{
			num *= 10;

		}

		cout << (ll)num % 10;
	}
	else if (n == 0)
	{
		cout << ".";
	}
	else
	{
		cout << (ll)s % 10;
	}


	return 0;
}




#include <stdio.h>
void holl_triangle(int n);  /* 函数声明 */
int main()
{
	int n;
	scanf("%d", &n);        /* 输入行数 n */
	holl_triangle(n);       /* 调用输入 n 行的空心三角形的函数 */
	return 0;
}

void holl_triangle(int n)
{
	int i = 0;
	for (i = 0;i < 5;i++)
	{
		int j = 0;
		for (j = n - 1 - i;j >= 0;j--)
		{
			printf(" ");

		}
		if (i == 4)
		{
			for (j = 0;j < 2 * n - 1;j++)
			{
				printf("*");
			}
		}
		if(i!=4)
		printf("*");
		for (j = 0;j < i;j++)
		{
			printf(" ");
		}
		for (j = 0;j < i - 1;j++)
		{
			printf(" ");
		}
		if(i!=0||i!=4)
		printf("*");
		printf("\n");
	}
	
}

void holl_triangle(int n)
{
	int i = 0;
	for (i = 1;i < n;i++)
	{
		printf(" ");

	}
	printf("*\n");
	for (i = 0;i < n-2;i++)
	{
		int j = 0;
		for (j = 1;j < n - 1 - i;j++)
		{
			printf(" ");

		}
		printf("*");
		for (j = 0;j <= i;j++)
		{
			printf(" ");
		}
		for (j = 0;j < i;j++)
		{
			printf(" ");
		}
		printf("*");
		printf("\n");
	}
	for (i = 0;i < 2 * n - 1;i++)
	{
		printf("*");
	}


}

#include <stdio.h>
void div(int m, int n, int digits);   /* 函数声明 */
int main()
{
	int m, n, digits;
	scanf("%d%d%d", &m, &n, &digits);
	div(m, n, digits);
	return 0;
}

void div(int m, int n, int digits)
{
	int d = m / n;
	printf("%d", d);
	printf(".");
	int r = m % n;
	int i = 0;
	for (i = 0;i < digits;i++)
	{
		r *= 10;
		printf("%d", r / n);
		r = r % n;
	}

}
#include<iostream>
using namespace std;

void get_r(int N, int R)
{
	if (N == 0)
	{
		return;
	}
	get_r(N / R, R);

	int r = N % R;
	if (r < 10)
	{
		cout << r;
	}
	else
	{
		cout << (char)('A' + r - 10);
	}
	

}



int main()
{
	int N = 0,R = 0;
	while (~scanf("%d%d", &N, &R))
	{
		if (N == 0)
		{
			cout << "0" << endl;
			continue;
		}
		if (N < 0)
		{
			cout << "-";
			N = -N;
		}
		get_r(N, R);
		puts("");
	}


	return 0;
}


#include <stdio.h>

void inverted(int);  

int main()
{
    int n;           
    scanf("%d", &n);
    inverted(n);     
    return 0;
}
void inverted(int n)
{
    if (n < 10) {    
        printf("%d", n);
        return;
    }

    printf("%d", n % 10);
    inverted(n / 10);
    
    return;
}


#include<iostream>
using namespace std;

void hio(int n, int a, int b, int c)
{
	if (n == 1)
	{
		printf("Move disk %d from %c to %c\n",n,a,c);
		return ;
	}

	hio(n - 1, a, c, b);

	printf("Move disk %d from %c to %c\n", n, a, c);

	hio(n - 1, b, a, c);
}

int main()
{
	int n = 0;
	int a = 'A', b = 'B', c = 'C';
	scanf("%d", &n);
	hio(n, a, b, c);

	return 0;
}


#include <stdio.h>

double HighScore;       /* 全局变量，最高分 */
double LowScore;        /* 全局变量，最低分 */
double SumScore;        /* 全局变量，总分 */
double AverageScore;    /* 全局变量，平均分 */
void calcscore(int n);  /* 函数声明 */

int main()
{
    int n;
    scanf("%d", &n);
    calcscore(n);
    printf("%g%g%g%g\n", HighScore, LowScore, SumScore, AverageScore);
    return 0;
}

void calcscore(int n)
{
    double score[100] = { 0 };
    int i = 0;
    for (i = 0;i < n;i++)
    {
        scanf("%lf", &score[i]);
    }
    for (i = 0;i < n - 1;i++)
    {
        int j = 0;
        for (j = 0;j < n - 1 - i;j++)
        {
            if (score[j] > score[j + 1])
            {
                double temp = score[j + 1];
                score[j + 1] = score[j];
                score[j] = temp;
            }
        }
    }

    HighScore = score[n - 1];
    LowScore = score[0];
    for (i = 0;i < n;i++)
    {
        SumScore += score[i];
    }
    AverageScore = SumScore / n;

}


#include<iostream>
using namespace std;
#include<cmath>
#define SWAP(type,a,b){type t=a ;a=b;b = t;}
int main()
{
    short int i1, i2;
    double d1, d2;
    long l1, l2;
    cin >> i1 >> i2;
    SWAP(short int, i1, i2);
    cout << i1 << " " << i2 << endl;
    cin >> d1 >> d2;
    SWAP(double, d1, d2);
    cout << d1 << " " << d2 << endl;
    cin >> l1 >> l2;
    SWAP(long, l1, l2);
    cout << l1 << " " << l2 << endl;
    return 0;
}

#include<iostream>
using namespace std;
#define SWAP(type,a,b){type t = a;a =b;b = t;}

int main()
{
    short int i1, i2;
    double d1, d2;
    long l1, l2;
    cin >> i1 >> i2;
    SWAP(short int, i1, i2);
    cout << i1 << " " << i2 << endl;
    cin >> d1 >> d2;
    SWAP(double, d1, d2);
    cout << d1 << " " << d2 << endl;
    cin >> l1 >> l2;
    SWAP(long, l1, l2);
    cout << l1 << " " << l2 << endl;
    return 0;
}



#include <stdio.h>

#define PI 3.14159
#define AngleToRadian(degree, minute, second)((degree+minute/60.0+second/3600.0)/PI*180)
int main()
{
    double degree, minute, second;
    scanf("%lf %lf %lf", &degree, &minute, &second);
    printf("%f", AngleToRadian(degree, minute, second)); /* 参数宏会被替换为定义的表达式，算出结果后输出 */
    return 0;
}

#include<iostream>
using namespace std;
int fac(int num)
{
    if (num == 1)
    {
        return 1;
    }

    return fac(num - 1) * num;
}

int main()
{
    int a, b, c, sum;
    cin >> a >> b >> c;
    sum = fac(a) + fac(b) + fac(c);
    cout << sum << endl;
    return 0;
}


#include <iostream>
using namespace std;

int gcd(int m, int n); //求最大公约数函数声明

int main()
{
    int a, b;
    cin >> a >> b;
    cout << gcd(a, b) << endl;
    return 0;
}

int gcd(int m, int n)
{
    while (n)
    {
        int r = m % n;
        m = n;
        n = r;

   }

    return m;


}


#include <iostream>
using namespace std;
int is_Primer(int m); //判断素数函数的声明
int main()
{
    int a;
    cin >> a;
    if (is_Primer(a) == 1)
        cout << a << " is a primer" << endl;
    else
        cout << a << " is not a primer" << endl;
    return 0;
}

int is_Primer(int m)
{
    int flag = 1;
    int i = 0;
    for (i = 2;i < m;i++)
    {
        if (m % i == 0)
        {
            flag = 0;
            break;
        }
    }
    return flag;
}


#include <iostream>
using namespace std;

int get_sum(int n,int sum)
{
	if (n == 1)
	{
		
		return 1;
	}
	return get_sum(n-1,sum)+n;
}

int main()
{
	int n = 0;
	cin >> n;
	int sum = 0;
	int  r = get_sum(n,sum);
	cout << r;

	return 0;
}


#include<iostream>
using namespace std;

int fac(int n)
{
    if (n == 1)
    {
        return 1;
    }

    return fac(n - 1)  + n * n;

}

int main()
{
    int n;
    cin >> n;
    cout << fac(n) << endl;
    return 0;
}

#include<iostream>
using namespace std;
int fac(int n)
{
	if (n == 0)
	{
		return 1;
	}

	return fac(n - 1) * n;
}

int main()
{
	int n = 0;
	cin >> n;
	int r = fac(n);
	cout << r;
	return 0;
}


#include <iostream>
using namespace std;
int getMax(int n)
{
    int num = 0;
    cin >> num;
    if (n == 1)
    {
        return num;
    }

    int result;
    result = getMax(n - 1);
    if (result > num)
        num = result;
    return num;
}
int main()
{
    int n, result;
    cin >> n;
    result = getMax(n);
    cout << result << endl;
    return 0;
}

#include<iostream>
using namespace std;
int get_file(int N)
{
	if (N == 1)
	{
		return 1;
	}
	if (N == 2)
	{
		return 2;
	}

	return get_file(N - 1) + get_file(N - 2);
}

int main()
{
	int N = 0;
	while (~scanf("%d", &N))
	{

		int r = get_file(N);

		cout << r << endl;
	}

return 0
}


#include<iostream>
using namespace std;
int get_file(int n)
{
	if (n == 1)
	{

		return 1;
	}

	if (n == 2)
	{
		return 2;
	}
	return get_file(n - 1) + get_file(n - 2);
}

int main()
{
	int n = 0;
	while (cin >> n)
	{
		cout << get_file(n) << endl;

	}



	return 0;
}


#include<iostream>
using namespace std;
int fac(int M, int N)
{
	if (M == 0)
		return 1;
	if (N == 1)
	{
		return 1;
	}
	if (M < 0)
	{
		return 0;
	}

	return fac(M - N, N) + fac(M, N - 1);
}
int main()
{
	int M = 0;
	int N = 0;
	int t = 0;
	cin >> t;
	while (cin >> M >> N && t != 0)
	{
		t--;
		cout << fac(M, N) << endl;
	}
	return 0;
}



#include<iostream>
using namespace std;
int main()
{
	int p1 = 0, p2 = 0, p3 = 0;
	cin >> p1 >> p2 >> p3;
	string s;
	cin >> s;
	char ch = 0;
	int i = 0;
	for (i = 0;i < sizeof(s);i++)
	{

	}

}


#include<iostream>
using namespace std;
int main()
{
	int a = 0, b = 0, c = 0;
	double sum = 0;
	cin >> a >> b >> c;
	int i = 1;
	for (i = 1;i <= a;i++)
	{
		sum += i;

	}
	for (i = 1;i <= b;i++)
	{
		sum += i * i;

	}
	for (i = 1;i <= c;i++)
	{
		sum += 1.0 / i;


	}

	printf("%.2lf", sum);

	return 0;
}


#include<iostream>
using namespace std;
typedef long long ll;
int main()
{
	ll n = 0, m = 0;
	cin >> n >> m;
	ll N = n, M = m;
	if (n < m)
	{
		ll temp = m;
		m = n;
		n = temp;
	}
	ll r = 0, b = 0;
	while (m)
	{
		ll r = n % m;
		n = m;
		m = r;
	}

	r = n;

	b = N * M / r;

	cout << b << " " << r << endl;


	return 0;
}


printf("%d", n % 10);
inverted(n/10);





void calcscore(int n)
{
	double arr[10000] = { 0 };
	int i = 0;
	for (i = 0;i < n;i++)
	{
		scanf("%lf", &arr[i]);

	}
	for (i = 0;i < n - 1;i++)
	{

		int j = 0;
		for (j = 0;j < n - 1 - i;j++)
		{
			if (arr[j] > arr[j + 1])
			{
				double temp = arr[j + 1];
				arr[j + 1] = arr[j];
				arr[j] = temp;


			}


		}
	}

	HighScore = arr[n - 1] ;
	LowScore = arr[0];
	for (i = 0;i < n;i++)
	{
		SumScore += arr[i];


	}

	AverageScore = SumScore / n;


}


#include<iostream>
using namespace std;
int main()
{
	int N = 0;
	cin >> N;
	int i = 0;
	for (i = 2;i <= N;i++)
	{
		int j = 0;
		int sum = 0;
		for (j = 1;j <= i/2;j++)
		{
			if (i % j == 0)
			{
				sum += j;

			}

		}
		if (i == sum)
		{
			printf("%d its factors are ", i);
			
				for (j = 1;j <= i / 2;j++)
				{
					if (i % j == 0)
					{
						printf("%d ", j);

					}

				}
				
			puts("");
		

		}

	}



	return 0;
}



#include<iostream>
using namespace std;
int main()
{
	int N = 0;
	cin >> N;
	int i = 0;
	cout << "2" << endl;
	for (i = 3;i <= N;i++)
	{
		int j = 0;
		int flag = 1;
		for (j = 2;j <= i/2;j++)
		{
			if (i % j == 0)
			{
				flag = 0;
			}

		}
		if (flag)
		{
			cout << i << endl;
		}
	}

	return 0;

}

#include<iostream>
using namespace std;
int main()
{
	int arr[100] = { 0 };
	int i = 0;
	for (i = 0;i < 10;i++)
	{
		cin >> arr[i];
	}

	for (i = 0;i < 9;i++)
	{
		int j = 0;
		for (j = 0;j < 9 - i;j++)
		{
			if (arr[j] > arr[j + 1])
			{
				int temp = arr[j + 1];
				arr[j + 1] = arr[j];
				arr[j] = temp;
			}

		}
	}

	for (i = 0;i < 10;i++)
	{
		cout << arr[i] << endl;
	}


	return 0;
}


#include<iostream>
using namespace std;
int main()
{
	int i = 0;
	int j = 0;
	int arr[100][100] = { 0 };
	for (i = 0;i < 3;i++)
	{
		for (j = 0;j < 3;j++)
		{
			cin >> arr[i][j];

		}
	}

	int sum = 0;
	sum = arr[0][0] + arr[1][1] + arr[2][2];
	int num = arr[2][0] + arr[1][1] + arr[0][2];
	cout << sum<<" "<<num;


	return 0;
}


#include<iostream>
using namespace std;
int main()
{
	int arr1[100] = { 0 };
	int i = 0;
	for (i = 0;i < 9;i++)
	{
		cin >> arr1[i];
	}
	int n = 0;
	cin >> n;
	arr1[9] = n;
	for (i = 0;i < 9;i++)
	{
		int j = 0;
		for (j = 0;j < 9 - i;j++)
		{
			if (arr1[j] > arr1[j + 1])
			{
				int temp = arr1[j + 1];
				arr1[j + 1] = arr1[j];
				arr1[j] = temp;
			}

		}
	}

	for (i = 0;i < 10;i++)
	{
		cout << arr1[i] << endl;
	}

	return 0;
}


//#include<iostream>
//using namespace std;
//int main()
//{
//	int arr[100] = { 0 };
//	int i = 0;
//	for (i = 0;i < 10;i++)
//	{
//		cin >> arr[i];
//	}
//
//	
//	for (i = 9;i >=0;i--)
//	{
//
//		cout << arr[i]<<" ";
//	}
//
//
//
//	return 0;
//
//}



#include<iostream>
using namespace std;

void get_num(int w,int m, int n,int arr[100][100])
{
	int flag = 1;
	int i = 0;
	int p = 0;
	int min = arr[w][p];
	for (i = 1;i < n;i++)
	{
		if (arr[w][p] > arr[w][i])
		{
			p = i;
		}
	}
	for (i = 0;i < m;i++)
	{
		if (arr[i][p] > arr[w][p])
		{
			flag = 0;
			break;
		}
	}
	if (flag)
	{
		cout<<arr[w][p]<<" ";
	}
}

int main()
{
	int m = 0, n = 0;
	cin >> m >> n;
	int arr[100][100] = { 0 };
	int i = 0;
	for (i = 0;i < m;i++)
	{
		int j = 0;
		for (j = 0;j < n;j++)
		{
			cin >> arr[i][j];

		}

	}
	for (i = 0;i < m;i++)
	{
		get_num(i, m, n, arr);
	}


	return 0;
}


#include <stdio.h>
int a[1000000];
int search(int n, int key)
{
    int left = 1, right = n;
    int s = 0;
    while (left <= right)
    {
        int mid = (left + right) / 2;
        if (a[mid] > key)
        {
            left = mid + 1;
        }
        else if (a[mid] < key)
        {
            right = mid - 1;
        }
        else
        {
            s = mid;
            right = mid - 1;
        }
    }
    return s;
}

int main()
{
    int n = 0, T = 0, i = 0, x = 0;
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        scanf("%d", &a[i]);
    }
    scanf("%d", &T);
    while (T--)
    {
        scanf("%d", &x);
        printf("%d\n", search(n, x));
    }
    return 0;
}


#include<iostream>
using namespace std;
int main()
{
	int M = 0,N = 0;
	cin >> M >> N;
	int arr[10][10];
	int i = 0;
	int j = 0;
	for (i = 0;i < M;i++)
	{
		for (j = 0;j < N;j++)
		{
			cin >> arr[i][j];

		}
	}
	for (j = 0;j < N;j++)
	{
		for (i = 0;i < M;i++)
		{
			cout << arr[i][j]<<" ";

		}
		puts("");
	}
	return 0;
}


