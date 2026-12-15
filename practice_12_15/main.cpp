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
		int flag = 1;
		for(j = 0;j<m;j++)
		{
			if(arr[j][z]>num)
			{
				flag =0;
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
int arr[1000005];
int main()
{
	int n = 0;
	scanf("%d",&n);
	int i = 0;
	for(i = 0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	
	int t = 0;
	scanf("%d",&t);
	while(t--)
	{
		int num = 0;
		scanf("%d",&num);
		int left = 0,right = n-1;
		while(left<right)
		{
			int mid = (left+right)/2;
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
	int i = 0,j = 0;
	for(i =0;i<n;i++)
	{
		for(j =0;j<n;j++)
		{
			int d = min({i,n-i-1,j,n-j-1});
			if(d%2==0)
			{
				cout<<"*";
			}
			else
			{
				cout<<" ";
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

int days(y_m_d date)
{
	int m = date.month,sum = 0;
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
				int y = date.year;
				if((y%4==0&&y%100!=0)||y%400==0)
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
				sum+=date.day;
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

//end

float average(float array[], int n)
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
#define  M  100                      /* M表示元素个数不超过100 */
void array_out(int *, int);          /* 函数原型，输出元素个数 */
int  array_in(int *);                /* 函数原型，输入元素 */
int main( )
{
    int s[M], k ;                     /* 定义数组s，元素个数不超过100 */
    k = array_in( s );                /* 调用array_in函数给数组s 赋值 */
    array_out (s, k);                /* 调用array_out函数输出数组s 的各元素值 */
    return 0;
}

int array_in(int *s)
{
	int tmp =0,num = 0;
	while(scanf("%d",&tmp)==1&&tmp>=0)
	{
			num++;
			*s = tmp;
		    s++;
	}
	
	return num;
}

void array_out(int *s, int k)
{
	int i = 0,num = 0;
	for(i = 0;i<k;i++)
	{
		 num++;
		if(num>5)
		{
			printf("\n");
			num = 0;
		}
		printf("%4d",*s);
		s++;
	}
	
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

void modify(struct student *stu)
{
	strcpy(stu->name ,"Xiang Jun");
	stu->num = 20150306;
	stu->score = 92.0;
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
	int num = 0;
	while(*pa!='\0')
	{
		num++;
		pa++;
	}
	cout<<num;
}




#include<iostream>
using namespace std;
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

void input(student stu[],int n)
{
	int i = 0;
	for()
	
}

