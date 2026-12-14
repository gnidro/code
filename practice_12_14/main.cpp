#include<iostream>
using namespace std;
#include<cmath>
int main()
{
	double a,b,c;
	cin>>a>>b>>c;
	if(a+b>c&&a+c>b&&b+c>a)
	{
	double s =0;
	s = (a+b+c)/2;
	double S = 0;
	S = sqrt(s*(s-a)*(s-b)*(s-c));	
	printf("area=%.2lf",S);
	}
	else
	{
		cout<<"error input";
		
	}
	
	
	
	
	
	return 0;
}




#include<iostream>
using namespace std;
#include<cmath>
int main()
{
	int n = 0;
	cin>>n;
	double x1 = n/2;
	double x2 = (x1+n/x1)/2;
	while(abs(x1-x2)>=0.00001)
	{
	    x1 = (x1+x2)/2;
	    x2 = (x1+n/x1)/2;
	}
	printf("%.3lf",x2);
	
	return 0;
}



#include<iostream>
using namespace std;
#include<cmath>
int main()
{
	int n = 0;
	cin>>n;
	double x1 = n/2;
	double x2 = 0;
	x2 = (x1+n/x1)/2;
	while(abs(x2-x1)>=0.00001)
	{
		x1 = x2;
		x2 = (x1+n/x1)/2;
		
	}
	
	printf("%.3lf",x1);
	
	
	
	return 0;
}




#include<iostream>
using namespace std;
typedef long long ll;
int main()
{
	int n = 0;
	cin>>n;
	
	ll sum = 0;
	for(int i = 1;i<=n;i++)
	{
		ll num = 1;
		for(int j = 1;j<=i;j++)
		{
			num*=j;
		
		}
		sum+=num;
	}
	
	cout<<sum;
	
	return 0;
}

#include<iostream>
using namespace std;
int main()
{
	int m =0,n = 0;
	cin>>m>>n;
	int max = 0;
	int m1 = m,n1 = n;
	while(n1)
	{
		int r = m1%n1;
		m1 = n1;
		n1 = r;
	}
	max = m1;
	
	int min = 0;
	min = m*n/max;
	cout<<max<<" "<<min;



	return 0;
}



#include<iostream>
using namespace std;
int main()
{
	int m = 0,n = 0;
	cin>>m>>n;
	int m1 = m,n1 = n;
	int max = 0;
	while(n1)
	{
		int r = m1%n1;
		m1 = n1;
		n1 = r;
	}
	
	max = m1;
	
	int min = 0;
	min = m*n/max;
	cout<<max<<" "<<min;

	return 0;
}





#include<iostream>
using namespace std;
int main()
{
	int n = 0;
	int arr[100] = {0,1,2,3,4};
	while(cin>>n&&n!=0)
	{
		for(int i = 5;i<=n;i++)
		{
			arr[i] = arr[i-1]+arr[i-3];
		}
		
		cout<<arr[n]<<endl;
	}
	
	
	return 0;
}





#include <stdio.h>
int primes(int n,int m);    /* 求 n, m 之间素数个数 */
int is_prime(int n);        /* 判断是否为素数 */
int main()
{
    int number;             /* 素数个数 */
    int n, m;
    scanf("%d%d", &n, &m);
    number = primes(n, m);  /* 调用求素数个数的函数，并将返回值赋值给 number */
    printf("%d\n", number);
    return 0;
}

int is_prime(int n)
{
	int i = 0,flag = 1;
	if(n<2)
	{
		return 0;
	}
	for(i = 2;i<=n/2;i++)
	{
		if(n%i==0)
		{
			flag = 0;
			break;
		}
	}
	if(flag)
	{
		return 1;
	}
	else
	{
		return 0;
	}
}

int primes(int n,int m)
{
	if(n>m)
	{
		int tmp = n;
		n = m;
		m = tmp;
	}
	int i = 0,num =0;
	for(i = n;i<=m;i++)
	{
		if(is_prime(i))
		{
			num++;
		}
	}
	return num;
}





#include <stdio.h>
#include <string.h>
int get_one_digit(double num,int n);   /* 函数声明 */
int main()
{
    double number;
    int n;
    int digit;                         /* 第 n 位数字 */
    scanf("%lf%d", &number, &n);       /* 输入数据 */
    digit = get_one_digit(number, n);  /* 调用查找第 n 位数字并将数字返回复制给 digit */
    printf("%d\n", digit);
    return 0;
}

#include<iostream>
using namespace std;
typedef long long ll;
int get_one_digit(double num,int n)
{
	if(num<0)
	{
		num = -num;
	}
	if(n<0)
	{
		num = (ll)num;
		for(int i = 1;i<n;i++)
		{
			num/=10;
		}
		return (ll)num%10;
	}
	else if(n>0)
	{
		num = num-(ll)num;
		for(int i = 1;i<=n;i++)
		{
			num*=10;
		}
		return (ll)num%10;
	}
	else
	{
		return 0;
	}
	
}





/*//#include<iostream>
using namespace std;

void get(int n,int r)
{
	if(n>=r)
	{
		get(n/r,r);
		if(n%r>=10)
		{
			cout<<(char)('A'+n%r-10);
		}
		else
		{
			cout<<n%r;
		}
	}
	else
	{
		cout<<n;
	}
}

int main()
{
	int n = 0,r = 0;
	
	while(cin>>n>>r)
	{
		if(n<0)
		{
			cout<<'-';
			n = -n;
		}
		
		get(n,r);
		puts("");
	}
	
	return 0;
}

*/



#include<iostream>
using namespace std;
#define SWAP(type,x,y){type tmp;tmp = x;x = y;y = tmp;};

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
#define AngleToRadian(degree, minute, second)  (degree*PI/180+minute/60*PI/180+second/3600*PI/180)

int main()
{
    double degree, minute, second;
    scanf("%lf %lf %lf", &degree, &minute, &second);
    printf("%f", AngleToRadian(degree, minute, second)); /* 参数宏会被替换为定义的表达式，算出结果后输出 */
    return 0;
}





#include <iostream>
using namespace std;
int getMax(int n)
{
	int num = 0;
	cin>>num;
	if(n==1)
	{
		return num;
	}
    int result;
    result = getMax(n-1);
    if(result>num)
        num=result;
    return num;
}
int main()
{
    int n,result;
    cin>>n;
    result = getMax(n);
    cout<<result<<endl;
    return 0;
}






#include <iostream>
using namespace std;
int getMax(int n)
{
    int num = 0;
    cin>>num;
    if(n==1)
    {
    	return num;
	}
    int result;
    result = getMax(n-1);
    if(result>num)
        num=result;
    return num;
}
int main()
{
    int n,result;
    cin>>n;
    result = getMax(n);
    cout<<result<<endl;
    return 0;
}





#include<iostream>
using namespace std;
int arr[55];
int main()
{
	int n = 0,m = 0;
	while(cin>>n>>m&&m!=0&&n!=0)
	{
		int i = 0;
		for(i = 0;i<n;i++)
		{
			arr[i] = 1;
		}
		
		int left = n,count = 0;
		i = 0;
		while(left!=1)
		{
				if(arr[i])
				{
					count++;
					if(count==m)
					{
						arr[i] = 0;
						left--;
						count = 0;
					}
					
				}
			i = (i+1)%n;
		}
		
		for(i = 0;i<n;i++)
		{
			if(arr[i])
			{
				cout<<i+1;
				break;
			}
		}
		puts("");
	}
	
	
	
	return 0;
}







#include<iostream>
using namespace std;
int arr[55];
int main()
{
	int n = 0,m = 0;
	while(cin>>n>>m&&n!=0&&m!=0)
	{
		int i = 0;
		for(i = 0;i<n;i++)
		{
			arr[i] = 1;
		}
		
		int left = n,count = 0;
		i = 0;
		while(left!=1)
		{
			if(arr[i])
			{
				count++;
				if(count==m)
				{
					arr[i] = 0;
					count = 0;
					left--;
				}
			}
			i = (i+1)%n;
		}
		
		for(i = 0;i<n;i++)
		{
			if(arr[i])
			{
				cout<<i+1;
				break;
			}
		}
		
		puts("");
	}
	
	
	
	return 0;
}


