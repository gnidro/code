#include <stdio.h>

int main() {
    int n,sum;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
//----------------------分界线------------------------------------------    
        sum = 0;
		for(int j=1;j<=i/2;j++){
            if(i%j==0){
                sum+=j;
            }
        }
        if(sum==i){
            printf("%d its factors are ",i);
            for(int k=1;k<=i/2;k++){
                if(i%k==0){
                    printf("%d ",k);
                }
            }
//----------------------分界线------------------------------------------           
            printf("\n");
        }
            
    }
    return 0; 
}





#include<iostream>
using namespace std;
typedef long long ll;
int main()
{
	ll n = 0;
	cin>>n;
	int sum = 0;
	while(n)
	{
		n/=5;
		sum+=n;
	}
	
	cout<<sum;
	
	
	
	return 0;
}



#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;
    long long ans = 0;
    while (n > 0) {
        n /= 5;
        ans += n;
    }
    cout << ans << endl;
    return 0;
}



#include<iostream>
using namespace std;
int main()
{
	int arr[55] = {0};
	int n = 0,m = 0,i = 0;
	while(cin>>n>>m&&m!=0&&n!=0)
	{
		for(i = 0;i<n;i++)
	    {
		    arr[i] = 1;
	    }
	    i = 0;
	    int left = n,sum = 0;
		while(left!=1)
		{
			if(arr[i]!=0)
			{
				sum++;
				if(sum==m)
				{
				    left--;
				    sum = 0;
			 	    arr[i] = 0;
		 	    }
			}
			i = (i+1)%n;
		} 
		for(i = 0;i<n;i++)
		{
			if(arr[i]==1)
			{
				cout<<i+1<<endl;
				break;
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
	int arr0[3][3] = {{0,1,2},{2,2,0},{0,1,2}};
	int n = 0;
	cin>>n;
	int i = 0,j = 0;
	for(i = 0;i<n;i++)
	{
		for(j = 0;j<n;j++)
		{
			cin>>arr[i][j];
		}
	}
	int x = 0,y =0;
	for(i = 0;i<n-2;i++)
	{
		for(j =0;j<n-2;j++)
		{
			int s = 0;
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
	
	
	
	return 0;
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




#include<iostream>
using namespace std;
int arr[105][105];
int main()
{
	int arr0[3][3] = {{0,1,2},{2,2,0},{0,1,2}};
	int n = 0;
	cin>>n;
	int i =0,j =0;
	for(i =0;i<n;i++)
	{
		for(j =0;j<n;j++)
		{
			cin>>arr[i][j];
		}
	}
	
	int x = 0,y =0;
	
	for(i = 0;i<n-2;i++)
	{
		for(j =0;j<n-2;j++)
		{
			int s = 0;
			for(x = 0;x<3;x++)
			{
				for(y = 0;y<3;y++)
				{
					s += arr0[x][y]*arr[i+x][j+y];
				}
			}
			cout<<s<<" ";
		}
		puts("");
	}
	
	
	return 0;
}




#include<iostream>
using namespace std;
int main()
{
	int n = 0;
	cin>>n;
	int sum =0;
	while(n)
	{
		n/=5;
		sum+=n;
	}
	
	cout<<sum;
	
	return 0;
}





#include<iostream>
using namespace std;
#include<cmath>
int main()
{
	double a = 0,b = 0,c = 0;
	cin>>a>>b>>c;
	if((a+b>c)&&(b+c>a)&&(a+c>b))
	{
		double tmp = (a+b+c)/2;
		double s = sqrt(tmp*(tmp-a)*(tmp-b)*(tmp-c));
		printf("area=%.2lf",s);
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
	double a = 0;
	cin>>a;
	double x1 =a/2,x2 = (x1+a/x1)/2;
	while(abs(x1-x2)>0.00001)
	{
		x1 = x2;
		x2 = (a/x1+x1)/2;
	}
	printf("%.3lf",x2);
	
	return 0;
}



#include<iostream>
using namespace std;
#include<cmath>
int main()
{
	double a =0;
	cin>>a;
	double x1 =a/2,x2 = (a/x1+x1)/2;
	while(abs(x1-x2)>0.00001)
	{
		x1 = x2;
		x2 =(x1+a/x1)/2;
	}
	
	printf("%.3lf",x2);
	
	
	return 0;
}




#include<iostream>
using namespace std;
int main()
{
	long long n = 0;
	cin>>n;
	int i = 0,j =0;
	long long sum =1,num =0;
	for(j = 1;j<=n;j++)
	{
	    sum =1;
	    for(i = 1;i<=j;i++)
	    {
		    sum*=i;
	    }
	    num+=sum;
    }
	cout<<num;
	
	return 0;
	
}




#include<iostream>
using namespace std;
int main()
{
	int n =0,i =0,j =0;
	cin>>n;
	long long num =0;
	for(i =1;i<=n;i++)
	{
		long long sum = 1;
		for(j = 1;j<=i;j++)
		{
			sum*=j;
		}
		num+=sum;
	}
	
	cout<<num;
	
	return 0;
}





#include<iostream>
using namespace std;
int main()
{
	int m =0,n =0;
	cin>>m>>n;
	int max =0,min =0;
	int x = m,y =n;
	while(y)
	{
		int r = x%y;
		x = y;
		y = r;
	}
	
	max = x;
	
	min = m*n/max;
	cout<<max<<" "<<min;
	
	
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
	if(n<2)
	{
		return 0;
	}
	int i =0,flag =1;
	for(i =2;i<=n/2;i++)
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



int primes(int n, int m)
{
	if(n>m)
	{
		int tmp = n;
		n = m;
		m = tmp;
	}
	
     int i =0,num=  0;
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


int get_one_digit(double num,int n)
{
	if(num<0)
	{
		num =-num;
	}
	
	if(n<0)
	{
		num = (long long)num;
		for(int i = 1;i<n;i++)
		{
			num/=10;
		}
		return (long long)num%10;
	}
	if(n>0)
	{
		num-=(long long)num;
		for(int i =0;i<n;i++)
		{
			num*=10;
		}
		return (long long)num%10;
	}
	if(n==0)
	{
		return 0;
	}
}






#include<iostream>
using namespace std;

void get(int n,int r)
{
	if(n<r)
	{
		cout<<n;
	}
	else
	{
		get(n/r,r);
		if(n%r<10)
		{
			cout<<n%r;
		}
		else
		{
			cout<<(char)('A'+n%r-10);
		}
	}
}

int main()
{
	int n =0,r = 0;
	while(cin>>n>>r)
	{
		if(n<0)
		{
			cout<<'-';
			n =-n;
		}
		get(n,r);
        puts("");
	}
	
	return 0;
}





#include<iostream>
using namespace std;

void get(int n,int a,int b,int c)
{
	if(n==0)
	{
		return ;
	}
	else
	{
		get(n-1,a,c,b);//将A上面的n-1个圆盘借助C放置到B上 
		printf("Move disk %d from %c to %c\n",n,a,c);//将第n个从A借助B放置到C上 
	    get(n-1,b,a,c);//将B上的n-1个借助A放置到C上 
	}
}

int main()
{
	int n = 0,a = 'A',b = 'B',c = 'C';
	cin>>n;
	get(n,a,b,c);
	
	
	return 0;
}





#include<iostream> 
using namespace std;

void get(int n,int a,int b,int c)
{
	if(n==0)
	return ;
	get(n-1,a,c,b);
	printf("Move disk %d from %c to %c\n",n,a,c);
	get(n-1,b,a,c);
}

int main()
{
	int n =0;
	cin>>n;
	int a = 'A',b = 'B',c = 'C';
	get(n,a,b,c);
	
	return 0;
}




#include<iostream>
using namespace std;

#define SWAP(type, x,y){type tmp;tmp = x;x = y;y = tmp;}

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
#define SWAP(t, x, y){t tmp;tmp = x;x = y;y = tmp;}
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

#define AngleToRadian(degree, minute, second)(degree*PI/180+minute/60*PI/180+second/3600*PI/180)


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
    int num =0;
    if(n==1)
    {
        cin>>num;
        return num;
	}
	cin>>num;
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
int main()
{
	int m = 0,n =0 ;
	cin>>m>>n;
	int arr[55][55];
	int i = 0,j = 0;
	for(i = 0;i<m;i++)
	{
		for(j =0;j<n;j++)
		{
			cin>>arr[i][j];
		}
	}
	
	for(i = 0;i<m;i++)
	{
		int min  = arr[i][0],z = 0;
		for(j = 0;j<n;j++)
        {
        	if(arr[i][j]<min)
        	{
        		z = j;
        		min = arr[i][j];
			}
		}
		
		int flag = 1;
		for(j =0;j<m;j++)
		{
			if(arr[j][z]>min)
			{
				flag = 0;
				break;
			}
		}
		
		if(flag)
		{
			cout<<min<<" ";
		}
	}
	
	return 0;
}





#include<iostream>
using namespace std;
long long arr[1000005];
int main()
{
	int n =0;
	scanf("%d",&n);
	int i =0;
	for(i = 0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	
	int t =0;
	scanf("%d",&t);
	while(t--)
	{
		int num =0;
		scanf("%d",&num);
		int left =0,right = n-1;
		while(left<right)
		{
			int mid  = (left+right)/2;
			if(arr[mid]>num)
			{
				left = mid+1;
			}
			else if(arr[mid]<=num)
			{
				right = mid;
			}
		}
		
		if(arr[left]==num)
		{
			printf("%d\n",left+1); 
		}
		else
		{
			printf("0\n");
		}
	}
	
	
	return 0;
}






#include<iostream>
using namespace std;
#include<algorithm>
#include<cmath>
int main()
{
	int n = 0;
	cin>>n;
	int i = 0 ,j = 0;
	for(i = 0;i<n;i++)
	{
		for(j =0;j<n;j++)
		{
			int d = min({i,n-i-1,j,n-j-1});
			if(d%2==0)
			{
				cout<<'*';
			}
			else
			{
				cout<<' ';
			}
		}
		puts("");
	}
	
	
	return 0;
}




#include<iostream>
using namespace std;
struct y_m_d
{
	int year,month,day;
	
};

int days(struct y_m_d date)
{
	int m = date.month ,sum = 0;
	switch(m)
	{
		case 12:
			{
				sum+=30;
			}
		case 11:
			{
				sum+=31;
			}
		case 10:
			{
				sum+=30;
			}
		case 9:
			{
				sum+=31;
			}
		case 8:
			{
				sum+=31;
		    }
		case 7:
			{
				sum+=30; 
			}
		case 6:
			{
				sum+=31;
			}
		case 5:
			{
				sum+=30;
			}
		case 4:
			{
				sum+=31;
			}
		case 3:
			{
				int y = date.year ;
				if((y%4==0&&y%100!=0)||(y%400==0))
				{
					sum+=29;
				}
				else
				{
					sum+=28;
				}
			}
		case 2:
			{
				sum+=31; 
			}
		case 1:
			{
				sum+=date.day ;
			}
	}
	return sum;
}

int main()

{

    y_m_d date;

    int days(y_m_d);  

    int day_sum;

    cin>>date.year>>date.month>>date.day;

    day_sum=days(date);

    cout<<day_sum<<endl;

    return 0;

}

 



#include<stdio.h>
//begin

float average(float array[], int n)
//end
{
    int i;
    float aver, sum = 0;                                 /* sum用来统计课程的总分 */
    for ( i = 0; i < n; i++)                          /* 用循环语句累加各门功课的成绩 */
        sum = sum + array[i];
    aver = sum / n;                                      /* aver用来存放平均值 */
    return aver;
}
//函数名称从下面代码中获得
int main( )
{
   
    float score1[5] ;              /* 数组中存放5门课的成绩 */
    float score2[10] ;            /* 数组中存放10门课的成绩 */
    /* 调用函数求学生的平均成绩并输出 */
    int i;
    for( i = 0 ; i < 5 ; i++)
        scanf("%f",&score1[i]);
    printf("average score1 is: %f\n", average(score1, 5));
    for( i = 0 ; i < 10 ; i++)
        scanf("%f",&score2[i]);
    printf("average score2 is: %f\n", average(score2, 10));
    return 0;
}




#include <stdio.h>
#define  M  100                        /* M表示元素个数不超过100 */
void array_out(int *, int);          /* 函数原型，输出元素个数 */
int  array_in(int *);                /* 函数原型，输入元素 */
int main( )
{
    int s[M], k ;                     /* 定义数组s，元素个数不超过100 */
    k = array_in( s );                /* 调用array_in函数给数组s 赋值 */
    array_out (s, k);                /* 调用array_out函数输出数组s 的各元素值 */
    return 0;
}

int  array_in(int *s)
{
	int num =  0,n = 0;
	while(scanf("%d",&num)==1&&num>=0)
	{
		*s = num;
		s++;
		n++;
	}
	return n;
}
void array_out(int *s, int k)
{
	int i = 0;
	int sum = 0;
	for(i = 0;i<k;i++)
	{
		sum++;
		if(sum>5)
		{
			sum = 1;
			puts("");
		}
		printf("%4d",*s);
		s++;
	}
}





#include <stdio.h>

void inv(int*, int);  /* 反序原始数据 */
void out(int*, int);  /* 输出原始数据 */

int main()
{
    int a[100];
    int n,i;
    scanf("%d",&n);
    for (i= 0; i < n ; i++)
    {
        scanf("%d", &a[i]);
    }
    printf("Output primary data: ") ;  /* 输出原始数据 */
    out(a, n);
    inv(a, n);
    printf("Output the inverse data: ");  /* 输出反序后的数据 */
    out(a, n);
}

void out(int *a, int n)
{
	int i = 0;
	for(i = 0;i<n;i++)
	{
		printf("%4d",a[i]);
	}
	printf("\n");
}

void inv(int *a, int n)
{
	int i = 0,left = 0,right = n-1;
	while(left<right)
	{
		int tmp = a[left];
		a[left] = a[right];
		a[right] = tmp;
		left++,right--;
	}
	
	
	
}






#include <iostream>
using namespace std;
int main()
{
    char a[101];
    cin>>a;
    void MyStrlen(char *pa);
    MyStrlen(a);
    return 0;
}

void MyStrlen(char *pa)
{
	int sum = 0;
	while(*pa!='\0')
	{
		sum++;
		pa++;
	}
	cout<<sum;
}





#include<iostream>
using namespace std;
struct student
{
	string name;
	int num,score[3];
	
};

void input(struct student stu[],int n)
{
	cin>>stu.num>>stu.name>>stu.score
}

int main()
{
    const int n=5;
    student stu[n];
    void input(student [],int );
    void print(student [],int );
    input(stu,n);
    print(stu,n);
    return 0;
}

