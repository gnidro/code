#include<iostream>
using namespace std;
int main()
{
	
	
	return 0;
}


#include <stdio.h>
#include <string.h>
int get_one_digit(double num,int n);   /* ???? */
int main()
{
    double number;
    int n;
    int digit;                         /* ? n ??? */
    scanf("%lf%d", &number, &n);       /* ???? */
    digit = get_one_digit(number, n);  /* ????? n ???????????? digit */
    printf("%d\n", digit);
    return 0;
}


#include <math.h>
typedef long long ll;

int get_one_digit(double num, int n)
{
	if (num < 0)
	{
		num = -num;
	}

	if (n == 0)
	{
		return 0;
	}

	if (n > 0)
	{
		num -= (ll)num;
		num *= pow(10, n);
		return (ll)num % 10;
	}
	else
	{
		return (ll)num / (ll)pow(10, -n - 1) % 10;//得到某一位数需要将其后几位去掉再模10，不能直接取模10的N次方，这样得到的是一串数 
	}
}

#include<math.h>
typedef long long ll;
int get_one_digit(double num,int n)
{
	ll z = 0;
	if(num<0)
	{
		num = -num;
	 } 
	if(n==0)
	{
		return 0;
	}
	if(n<0)
	{
		n = -n;
	   	z = (ll)num;
	   	z/=pow(10,n-1);
	   	return z%10;
	}
	if(n>0)
	{
		num-=(ll)num;
		z = num*pow(10,n);
		return z%10;
	}
	
}

#include <stdio.h>
void div(int m, int n, int digits);   /* 函数声明 */
int main()
{
    int m, n, digits;
    scanf("%d%d%d", &m, &n, &digits);
    div(m,n,digits);
    return 0;
}

void div(int m, int n, int digits)
{
	int r = 0;
	printf("%d.",m/n);
    while(digits--)
	{
	   r = m%n;
	   r*=10;
	   m = r;
	   printf("%d",m/n);
	}	
	
	
}


#include<iostream>
using namespace std;

void get(int N,int R)
{
	if(N==0)
	{
		return ;
	}
	
	get( N/R, R);
	
	if(N%R>=10)
	{
		cout<<(char)('A'+N%R-10);
	}
	else
	{
		cout<<N%R;
	}
}

int main()
{
	int N =0,R = 0;
	
	while(cin>>N>>R)
	{
		if(N==0)
		{
			cout<<"0"<<endl;
			continue;
		}
		if(N<0)
		{
			N = -N;
			cout<<"-";
		}
		get(N,R);
		puts("");
	}
	
	
	return 0;
}



#include <stdio.h>

void inverted(int);  /* 函数声明 */

int main()
{  
    int n;           /*需要逆序的整数*/
    scanf("%d",&n); 
    inverted(n);     /*调用逆序函数*/
    return 0;
}
void inverted(int n)
{
    if (n < 10) {    /* 当数字只剩一位的时候，即第一位数，输出，变为末位，返回 */
        printf("%d", n); 
        return;
    } 
    printf("%d",n%10);
    inverted(n/10);
    return;
} 


#include<iostream>
using namespace std;

void get(int n,char a,char b,char c)
{
    if(n==0)
	{
		return;
	}	
	get(n-1,a,c,b);
	printf("Move disk %d from %c to %c\n",n,a,c);
	get(n-1,b,a,c);
	
	
}


int main()
{
	int n =0;
	char a = 'A',b ='B',c = 'C';
	cin>>n;
	get(n,a,b,c);
	
	
	
	return 0;
}


#include <stdio.h>

#define PI 3.14159
#define AngleToRadian(degree, minute, second)(degree*PI/180+minute/60*PI/180+second/3600*PI/180)
int main()
{
    double degree, minute, second;
    scanf("%lf %lf %lf", &degree, &minute, &second);
    printf("%f", AngleToRadian(degree, minute, second)); /* 参数宏会被替换为定义的表达式，算出结果后输出 */
    return 0;
}

#include<iostream>
using namespace std;
#define SWAP(Type,x,y){Type t = x;x = y;y = t;}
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

int fac(int n)
{
	if(n==1)
	{
		return n*n;
	}
	return n*n+fac(n-1);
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

int get(int N)
{
	if(N==1)
	{
		return 1;
	}
	if(N==2)
	{
		return 2;
	}
	
	return get(N-1)+get(N-2);
}

int main()
{
	int N = 0;
	while(cin>>N)
	{
	
	cout<<get(N)<<endl;
}
	
	return 0;
}



#include<iostream>
using namespace std;

int get(int M,int N)
{
	if(M<N)
	{
		return get(M,M);
		
	}
	else
	{
		if(M==0)
		{
			return 1;
		}
		
		if(N==0)
		{
			return 0;
		}
		
		return get(M-N,N)+get(M,N-1);
	}
	
}

int main()
{
	int M = 0,N = 0;
	int t = 0;
	cin>>t;
	while(t--)
	{
		cin>>M>>N;
		cout<<get(M,N)<<endl;
		
		
		
	}
	
	
	return 0;
}


#include<iostream>
using namespace std;

int get(int n)
{
	if(n==1)
	{
		return 1;
	}
	
	if(n==2)
	{
		return 2;
	}
	
	return get(n-1)+get(n-2);
}

int main()
{
	int n = 0;
	while(cin>>n)
	{
		cout<<get(n)<<endl;
	}
	
	
	return 0;
}


#include<iostream>
using namespace std;
#include<cmath>
int main()
{
	int T = 0,a = 0,b = 0;
	cin>>T;
	while(T)
	{
		cin>>a>>b;
		int max = ceil((double)a/b);
		int i = 0,p = 0;
		for(i =1;i<=max;i++)
		{
				p = a-i*b;
			if(i*b<=a&&b>p)
			{
					printf("%d=%d*%d+%d",a,i,b,p);
					break;
			}
			
		}
		T--;
		puts("");
	}
	
	
	
	return 0;
}



#include<iostream>
using namespace std;
typedef long long ll;
int main()
{
	int T =0;
	cin>>T;
	while(T--)
	{
		ll n=0,q=0;
		cin>>n>>q;
		ll a[1000] = {0};
		ll d[1000] = {0};
		int i = 0;
		for(i = 0;i<n;i++)
		{
			cin>>a[i];
		}
		for(i = 0;i<q;i++)
		{
			cin>>d[i];
		}
		
		for(i = 0;i<q;i++)
		{
			int r = d[i];
			int j = 0 ;
			for(j = 1;j<=r;j++)
			{
				int z = 0;
				for(z = 0;z<n;z++)
				{
					if(a[z]==r)
					{
						a[z] = 0;
					}
				}
				
			}
			
		}
		
	}
	
	
	
	return 0;
}



















































