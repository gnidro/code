#include<iostream>
using namespace std;

void get(int n,int m)
{
    if(n<m)
    {
        cout<<n;
    }
    else
    {
        get(n/m,m);
        if(n%m>9)
        {
            cout<<(char)('A'+n%m-10);

        }
        else
        {

            cout<<n%m;
        }

    }

}

int main()
{
    int n,m;
    while(cin>>n>>m)
    {
        if(n<0)
        {

            cout<<'-';
            n = -n;
        }
        get(n,m);
        puts("");

    }

    return 0;
}


#include<iostream>
using namespace std;

void get(int n,char a,char b,char c)
{
    if(n==0)
        return ;
    else
    {
        get(n-1,a,c,b);
        printf("Move disk %d from %c to %c\n",n,a,c);
        get(n-1,b,a,c);

    }

}


int main()
{
    int n;
    cin>>n;
    char a = 'A',b = 'B',c = 'C';
    get(n,a,b,c);

    return 0;
}



#include<iostream>
using namespace  std;
#define SWAP(t, x, y){t tmp = x;x = y;y = tmp;}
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
int main()
{
    int m,n;
    cin>>m>>n;
    int arr[55][55];
    int i =0,j = 0;
    for(i = 0;i<m;i++)
    {

        for(j = 0;j<n;j++)
        {
            cin>>arr[i][j];

        }
    }

    for(i = 0;i<m;i++)
    {
        int min = arr[i][0],z = 0;
        for(j = 0;j<n;j++)
        {
            if(arr[i][j]<min)
            {
                z = j;
                min = arr[i][j];
            }

        }

        int flag = 1;
        for(j = 0;j<m;j++)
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
int arr[1000005];
int main()
{
    int n = 0;
    cin>>n;
    int i = 0;
    for(i = 0;i<n;i++)
    {
        cin>>arr[i];
    }
    int t;
    cin>>t;
    while(t--)
    {
        int num =0;
        cin>>num;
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
            cout<<left+1<<endl;
        }

    }


    return 0;
}




#include<iostream>
using namespace std;
#include<algorithm>
int main()
{
    int n = 0;
    cin>>n;
    int i = 0,j = 0;
    for(i = 0;i<n;i++)
    {
        for(j = 0;j<n;j++)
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
            sum+=date. day;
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
float average(float array[], int 5)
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

/* 形参为指针 */
 void swap ( int *p, int *q )
 {
     int tmp = *p;
     *p = *q;
     *q = tmp;
 }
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
    int i = 0,k = 0,num = 0;
    while(scanf("%d",&num)==1&&num>=0)
    {
        k++;
        s[i] = num;
        i++;
    }
    return k;
}

void array_out(int *s, int k)
{
    int i =0,num = 0;
    for(i = 0;i<k;i++)
    {
        num++;
        if(num>5)
        {
            printf("\n");
            num = 1;
        }
        printf("%4d",s[i]);
    }
}



#include <stdio.h>

void inv(int*, int);  /* 反序原始数据 */
void out(int*, int);  /* 输出原始数据 */

void out(int*a, int n)
{
    int i = 0;
    for(i = 0;i<n;i++)
    {
        printf("%4d",a[i]);
    }
    printf("\n");
}
void inv(int*a, int n)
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
    strcpy(stu->name,"Xiang Jun");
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
struct student
{
    string name;
    int num,score[3];
};
void input(student stu[],int n)
{
    int i = 0;
    for(i = 0;i<n;i++)
    {
        cin>>stu[i].num>>stu[i].name>>stu[i]. score[0]>>stu[i].score[1]>>stu[i].score[2];
    }
}

void print(student stu[],int n)
{
    int i = 0;
    for(i =0;i<n;i++)
    {
        cout<<stu[i].num<<" "<<stu[i].name<<" "<<stu[i]. score[0]<<" "<<stu[i].score[1]<<" "<<stu[i].score[2];
    printf("\n");
    }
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







