#include<iostream>
using namespace std;
#include<algorithm>
int main()
{
	int n = 0;
	cin>>n;
	int i = 0,j = 0;
	for(i = 1;i<=n;i++)
	{
		for(j = 1;j<=n;j++)
		{
			int d = min({i-1,n-i,j-1,n-j});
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
	int y = date.year ;
	int m = date.month ;
	int d = date.day ;
	int sum = 0;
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
				if((y%4==0&&y%100!=0)||(y%400==0))
				{
					sum+=29;
				}
				
			}
		case 2:
			{
				sum+=31;
			}
		case 1:
			{
				sum+=d;
			}
	}

	
	
	
	
	return sum ;
}




float average(float array[],int n)


#include<iostream>
using namespace std;
int main()
{
	int m = 0,n = 0;
	cin>>m>>n;
	int arr[50][50] = {0};
	
	int i = 0,j = 0;
	for(i = 0;i<m;i++)
	{
		for(j = 0;j<n;j++)
		{
			cin>>arr[i][j];
		}
	}
	
	for(i = 0;i<m;i++)
	{
		int num = arr[i][0],z = 0;
		for(j = 0;j<n;j++)
		{
			if(arr[i][j]<num)
			{
			    z = j; 
				num = arr[i][j];
			}
			
		}
		int flag =1;
		for(j = 0;j<m;j++)
		{
			if(arr[j][z]>num)
			{
				flag = 0;
				break;
			}
		}
		
		if(flag)
		{
			cout<<num<<" ";
		}
	}
	
	
	
	return 0;
}



#include<iostream>
using namespace std;
typedef long long ll;
ll arr[1000005];
int main()
{
	ll n = 0;
	scanf("%lld",&n);
	
	ll i = 0;
	for(i = 0;i<n;i++)
	{
		scanf("%lld",&arr[i]);
	}
	
	ll t = 0;
	scanf("%lld",&t);
	
	while(t--)
	{
		int num = 0;
		scanf("%d",&num);
		int left = 0,right =n-1;
		while(left<right)
		{
			ll mid =(left+right)/2;
			if(arr[mid]>num)
			{
				left = mid+1;
			}
			else if(arr[mid]<=num)
			{
				right = mid;
			}
		}
		if(arr[left] == num)
		{
		      printf("%lld\n",left+1);
		}
		else
		{
			printf("0\n");
		}
	}
	
	
	
	return 0;
}



#include <stdio.h>              

/* 形参为指针 */
//begin
void swap(int *p,int *q)
{
	int tmp = *p;
	*p = *q;
	*q = tmp;
	
	
}


//end
int main( )
{
    int a, b, *p, *q;
    scanf("%d%d", &a, &b);        /* 输入变量a、b的值 */
    p = &a;                    /* 指针p指向变量a */
    q = &b;                                 /* 指针q指向变量b */
    swap ( p, q );                 /* 传递的数据是变量a、b的地址 */
    printf("a=%d,b=%d\n", a, b);             /* 输出交换后变量a，b的值 */
    return 0;
}
#include <stdio.h>
#define  M  100    

int array_in(int *s)
{
	int i = 0,x = 0;
	while(scanf("%d",&x)!=EOF&&x>=0)
	{
		s[i++] = x;
	}
	return i;
}

void array_out(int *s,int k)
{
	int i =0,n =0;
	for(i = 0;i<k;i++)
	{
		n++;
		if(n>5)
		{
			printf("\n");
			n = 1;
		}
		printf("%4d",s[i]);
	}
	printf("\n");
	
}
                    /* M表示元素个数不超过100 */
void array_out(int *, int);          /* 函数原型，输出元素个数 */
int  array_in(int *);                /* 函数原型，输入元素 */
int main( )
{
    int s[M], k ;                     /* 定义数组s，元素个数不超过100 */
    k = array_in( s );                /* 调用array_in函数给数组s 赋值 */
    array_out (s, k);                /* 调用array_out函数输出数组s 的各元素值 */
    return 0;
}





void inv(int *a, int n)
{
	int left = 0,right = n-1;
	while(left<right)
	{
		int tmp = a[left];
		a[left] = a[right];
		a[right] = tmp;
		left++ , right--;
	}
	
	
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


void inv(int*a,int n)
{
	int left = 0,right = n-1;
	while(left<right)
	{
		int tmp = a[left];
		a[left] = a[right];
		a[right] = tmp;
		left++,right--;
	}
}

void out(int*a, int n)
{
	int i = 0;
	for(i = 0;i<n;i++)
	{
		printf("%4d",a[i]);
	}
	printf("\n");
	
	
}




#include <cstdio>
#include <cstring>
#include<iostream>
using namespace std;

struct student  /* 定义结构体类型 */
{
    char name[20];
    long num;
    char gender;
    float score;
};

void modify(student *stu)
{
	stu->num  = 20150306;
	stu->score = 92.00;
	strcpy(stu->name ,"Xiang Jun");
	
}

int main( )
{
    struct student stu = {"Lin Fang", 20150305,  'F',  98.0 };  /* 定义结构体变量 */
    printf("%-10s %8d %2c %8.2f\n", stu.name, stu.num, stu.gender, stu.score);
    //将名字改为"Xiang Jun",num改为"20150306",score改为"92.0"
    modify(&stu); /* 调用函数change */
    printf("%-10s %8d %2c %8.2f\n", stu.name, stu.num, stu.gender, stu.score);
    return 0;
}




#include <stdio.h>
#include <string.h>
struct student  /* 定义结构体类型 */
{
    char name[20];
    long num;
    char gender;
    float score;
};

void modify(student *stu)
{
	stu->num = 20150306;
	stu->score = 92.00;
	strcpy(stu->name ,"Xiang Jun");
	
}


int main( )
{
    struct student stu = {"Lin Fang", 20150305,  'F',  98.0 };  /* 定义结构体变量 */
    printf("%-10s %8d %2c %8.2f\n", stu.name, stu.num, stu.gender, stu.score);
    //将名字改为"Xiang Jun",num改为"20150306",score改为"92.0"
    modify(&stu); /* 调用函数change */
    printf("%-10s %8d %2c %8.2f\n", stu.name, stu.num, stu.gender, stu.score);
    return 0;
}



#include<iostream>
using namespace std;
#include<cstring>
int main()
{
	char s1[50],s2[50],s[50];
	scanf("%s%s",&s1,&s2);
	strcat(s1,s2);
	printf("%s",s1);
	
	return 0;
}


void MyStrlen(char *pa)
{
	int n = 0;
	while(*pa!='\0')
	{
		pa++;
		n++;
	}
	printf("%d",n);
}



#include<iostream>
using namespace std;
#include<cstring>
#include<algorithm>
int main()
{
	string s[10];
	int i = 0;
	for(i = 0;i<10;i++)
	{
		cin>>s[i];
	}
	
	sort(s,s+10);
	
	for(i = 0;i<10;i++)
	{
		cout<<s[i]<<endl;
	}
	
	return 0;
}


