#include<iostream>
using namespace std;
int main()
{
	int t =0;
	cin>>t;
	while(t--)
	{
		int n = 0;
		cin>>n;
		int i = 0;
		int arr[50] = {2,3};
		for(i = 2;i<=n;i++)
		{
			arr[i] = arr[i-1]*2-1;
		}
		cout<<arr[n]<<endl;
	}
	
	return 0;
}





const int N = 10;
const int N = 10;
int arr[N],n;

void push_back(int x)
{
	arr[n++] = x;
}


void head_back(int x)
{
	for(int i = n-1;i>=0;i++)
	{
		arr[i+1] = arr[i];
	}
	arr[0] = x;
	n++;
}


void back(int x,int y)
{
	for(int i = n-1;i>=y;i++)
	{
		arr[i+1] = arr[i];
	}
	arr[y] = x;
	n++;
	
}


void head_delete(int x)
{
	for(i = 0;i<n-1;i++)
	{
		arr[i] = arr[i+1];
	}
	n--;
}


void delete(int x,int y)
{
	for(int i = y;i<n-1;i++)
	{
		arr[i] = arr[i+1];
	}
	n--;
}



const int N = 10;
struct s
{
	int arr[N],n;
	public:
		s()
		{
			for(int i = 0;i<N;i++)
			{
				arr[i] = i;
			}
		}
		print()
		{
			for(int i = 0;i<N;i++)
			{
				cout<<arr[i]<<" ";
			}
			puts("");
		}
		
}


s1.printf()





#include<vector>
vector<int> a1;
vector<int> a1(10);
vector<int> a1(10,10);
vector<int> a1[10];
vector<vector<int>> a1; 




#include <stdio.h>
int is_prime(int n)
{
	if(n<2)
	{
		return 0;
	}
	int i = n;
		int j = 0,flag = 1;
		for(j = 2;j<=n/2;j++)
		{
			if(i%j==0)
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


int primes(int n, int m)
{
	if(n>m)
	{
		int tmp = n;
		n = m;
		m = tmp;
	}
	int i = 0,num = 0;
	for(i = n;i<=m;i++)
	{
		num+=is_prime(i);
		
	 } 
	return num;
}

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
	int i = n;
	if(n<2)
	{
		return 0;
	}
	int j = 0,flag =  1;
	for(j = 2;j<=i/2;j++)
	{
		if(i%j==0)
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
	int i = 0,num = 0;
	for(i = n;i<=m;i++)
	{
		num+=is_prime(i);
	}
	return num;
}




#include <stdio.h>

#define swap(x, y)  { x = x + y; y = x - y; x = x - y; }
/* 下面三个函数都是：是返回1，不是返回0 */
int right_triangle(double a, double b, double c);   /* 判断直角三角形 */
int acute_triangle(double a, double b, double c);   /* 判断锐角三角形 */
int obtuse_triangle(double a, double b, double c);  /* 判断钝角三角形 */

int main()
{
    double a, b, c;                 /* 三角形的三边 */
    scanf("%lf%lf%lf",&a,&b,&c);  /* 输入三边 */
    /* 将三边按照从小到大排好 */
    if (a > b) {
        swap(a, b);
    }
    if (a > c) {
        swap(a, c);
    }
    if (b > c) {
        swap(b, c);
    }
    /* 根据判断选择三角形 */
    if (acute_triangle(a, b, c)) {
        printf("锐角三角形\n");
    } else if(right_triangle(a, b, c)) {
        printf("直角三角形\n");
    } else if(obtuse_triangle(a, b, c)) {
        printf("钝角三角形\n");
    }
    return 0;
}

int right_triangle(double a, double b, double c)
{
	if((a*a+b*b==c*c)||(a*a+c*c==b*b)||(b*b+c*c==a*a))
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
	if((a*a+b*b<c*c)||(a*a+c*c<b*b)||(b*b+c*c<a*a))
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
	if(right_triangle(a, b, c)==0&&obtuse_triangle(a, b, c)==0)
	{
		return 1;
	}
	else
	{
		return 0;
	}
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

int get_one_digit(double num,int n)
{
	if(num<0)
	{
		num = -num;
	}
	if(n<0)
	{
		n = -n;
		num = (long long)num;
		int i = 0;
		for(i = 0;i<n-1;i++)
		{
			num/=10;
		}
		return (long long)num%10;
	}
	else if(n>0)
	{
		num-=(long long)num;
		for(int i = 0;i<n;i++)
		{
			num*=10;
		}
		return (long long)num%10;
	}
	else
	{
		return 0;
	}
}





#include <stdio.h>
#include<iostream>
using namespace std;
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
	int i = 0;
	cout<<m/n<<'.';
	int tmp = m%n*10;
	while(digits--)
    {
	    cout<<tmp/n;
	    tmp = tmp%n*10;
    }
}




#include<iostream>
using namespace std;

void get(int n,int r)
{
	if(n>=r)
	{
		get(n/r,r);
	}
		int d = n%r;
		if(n%r>=10)
		{
			cout<< (char)('A'+d-10);
		}
		else
		{
			cout<< d;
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




#include<iostream>
using namespace std;

void get(int n,int r)
{
	if(n>=r)
	{
		get(n/r,r);
	}
	
	int d = n%r;
	if(d>=10)
	{
		cout<<(char)('A'+d-10);
	}
	else
	{
		cout<<d;
	}
	
}

int main()
{
	int n= 0,r = 0;
	while(cin>>n>>r)
	{
		if(n<0)
		{
			cout<<'-';
			n  = -n;
		}
		 get(n,r);
			cout<<'\n';
	}
	
	
	return 0;
}





#include<iostream>
using namespace std;

void get(char x,char y,char z,int n)
{
	if(n==0)
	{
		return ;
	}
	get(x,z,y,n-1);
	printf("Move disk %d from %c to %c\n",n,x,z);
	get(y,x,z,n-1);
	
	
}

int main()
{
	int n = 0;
	cin>>n;
	get('A','B','C',n);
	
	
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


#define AngleToRadian(degree, minute, second)(degree*PI/180+minute/60*PI/180+second/3600*PI/180)


#define SWAP(type, a, b) {type tmp;tmp = a;a = b;b = tmp;}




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
    int num =0;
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
	int n =0;
	while(cin>>n)
	{
	
	    cout<<get(n)<<endl;
    }
	
	return 0;
}




#include<iostream>
using namespace std;

long long get(long long n)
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
	long long n =0;
	while(cin>>n)
	{
		cout<<get(n)<<endl;
	}
	
	
	return 0;
}





#include<iostream>
using namespace std;
int main()
{
	int n =0,m = 0;
	while(cin>>n>>m&&(m!=0&&n!=0))
	{
	    int arr[60];
	    int i = 0;
	    for(i = 0;i<n;i++)
	    {
	    	arr[i] = 1;
		}
		int left = n,cur = 0,num = 0;
		while(left>1)
		{
			if(arr[cur])
			{
				num++;
				if(num == m)
				{
					arr[cur] = 0;
					num = 0;
					left--;
				}
			}
			cur = (cur+1)%n;
		}
		
	     for(i =0;i<n;i++)
	     {
	     	if(arr[i])
	     	{
	     		cout<<i+1<<endl;
			 }
		 }
		
    }
	return 0;
}




#include <stdio.h>

int main(void)
{
    int n, m;

    while (scanf("%d%d", &n, &m) == 2 && (n || m))
    {
        int out[55] = {0};       /* out[i]=1 表示 i 号已出圈 */
        int left = n;            /* 圈里还剩几人 */
        int cur = 0;             /* 当前轮到谁（0 基，0 号就是 1 号猴子） */
        int count = 0;           /* 当前报到几 */
        int i;

        while (left > 1)         /* 只剩一个就结束 */
        {
            if (!out[cur])       /* 还在圈里的人才报数 */
            {
                count++;
                if (count == m)  /* 报到 m，出圈 */
                {
                    out[cur] = 1;
                    left--;
                    count = 0;   /* 下一个人重新从 1 报 */
                }
            }
            cur = (cur + 1) % n; /* 走到下一个人，%n 保证绕回开头 */
        }

        for (i = 0; i < n; i++)
            if (!out[i])
                printf("%d\n", i + 1);  /* 0 基转回 1 基编号 */
    }

    return 0;
}




#include<iostream>
using namespace std;
int main()
{
	int n = 0,m =0;
	while(cin>>n>>m&&(m!=0&&n!=0))
	{
		int arr[60];
		int left = n;
		int i =0;
		int num =0;
		for(i =0;i<n;i++)
		{
			arr[i] = 1;
		 } 
		i = 0;
		while(left>1)
		{
			if(arr[i])
			{
				num++;
				if(num==m)
				{
					arr[i] = 0;
					left--;
					num = 0;
				}
			}
			i = (i+1)%n;
		}
		
		for(i = 0;i<n;i++)
		{
			if(arr[i])
			{
				cout<<i+1<<endl;
			}
		}
		
	}
	
	
	return 0;
}




#include<iostream> 
using namespace std;
int arr[105][105];
int main()
{
	int arr0[3][3]= {{0,1,2},{2,2,0},{0,1,2}};
	int n =0;
	while(cin>>n)
	{
	int i = 0,j = 0;
	for(i = 0;i<n;i++)
	{
		for(j = 0;j<n;j++)
		{
			cin>>arr[i][j];
		}
	}
	
	int x = 0,y = 0;
	
	for(i = 0;i<n-2;i++)
	{
		for(j = 0;j<n-2;j++)
		{
			int s = 0;
			for(x = 0;x<3;x++)
			{
				for(y = 0;y<3;y++)
				{
					s += arr[i+x][j+y]*arr0[x][y];
				}
			}
			cout<<s<<" "; 
		}
		puts("");
	}
	
	
	return 0;
}
}







#include<iostream> 
using namespace std;
int arr[105][105];
int main()
{
	int n =0;
	int arr0[3][3] = {{0,1,2},{2,2,0},{0,1,2}};
	while(cin>>n)
	{
		int i =0,j =0;
		for(i = 0;i<n;i++)
		{
			for(j = 0;j<n;j++)
			{
				cin>>arr[i][j];
			}
		}
		
		int x =0,y =0;
		for(i = 0;i<n-2;i++)
		{
			for(j =0;j<n-2;j++)
			{
				int s =0;
				for(x = 0;x<3;x++)
				{
					for(y = 0;y<3;y++)
					{
						s+=arr[i+x][j+y]*arr0[x][y];
					}
				}
				cout<<s<<" ";
			}
			puts("");
		}
		
		
	}
	
   return 0;
}

