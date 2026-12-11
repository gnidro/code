//#include<iostream>
//using namespace std;
//int main()
//{
//	int m = 0,n = 0;
//	cin>>m>>n;
//	int arr[50][50];
//	int i = 0,j = 0;
//	for(i = 0;i<m;i++)
//	{
//		for(j = 0;j<n;j++)
//		{
//			cin>>arr[i][j];
//		}
//		
//	}
//	
//	for(i = 0;i<m;i++)
//	{
//		int num = arr[i][0],z = 0;
//		for(j = 0;j<n;j++)
//		{
//			if(arr[i][j]<num)
//			{
//				z = j;
//				num = arr[i][j];
//			}
//		}
//		
//		int flag = 1;
//		for(j = 0;j<m;j++)
//		{
//			if(arr[j][z]>num)
//			{
//				flag = 0;
//				break;
//			}
//		}
//		
//		if(flag)
//		{
//			cout<<num<<" ";
//		}
//		
//	}
//	
//	return 0;
//}



//#include<iostream>
//using namespace std;
//#include<cstdio>
//int arr[1000005];
//int main()
//{
//	int n =0;
//	scanf("%d",&n);
//	int i = 0,T = 0 ;
//	for(i = 0;i<n;i++)
//	{
//		scanf("%d",&arr[i]);
//	}
//	
//	scanf("%d",&T);
//	
//	while(T--)
//	{
//		int num = 0;
//		scanf("%d",&num);
//		int left = 0,right = n-1;
//		while(left<right)
//		{
//			int mid = (left+right)/2;
//			if(arr[mid]>num)
//			{
//				left = mid+1;
//			}
//			else if(arr[mid]<=num)
//			{
//				right = mid;
//			}
//		}
//		
//		if(arr[left]==num)
//		{
//			printf("%d\n",left+1);
//		}
//		else
//		{
//			printf("0\n");
//		}
//	}
//	
//	return 0;
//}



//#include<iostream>
//using namespace std;
//#include<algorithm>
//int main()
//{
//	int n = 0;
//	cin>>n;
//	int i =0,j = 0;
//	for(i = 1;i<=n;i++)
//	{
//		for(j = 1;j<=n;j++)
//		{
//			int d = min({i-1,n-i,j-1,n-j}); 
//			if(d%2==0)
//			{
//				cout<<'*';
//			}
//			else
//			{
//				cout<<' ';
//			}
//			
//		}
//		puts("");
//	}
//	
//	
//	return 0;
//}



//#include<iostream>
//using namespace std;
//struct  y_m_d
//{
//	int year,month,day;
//	
//};
//
//int days(struct y_m_d date)
//{
//	int sum = 0;
//	switch(date.month  )
//	{
//		case 12:
//			{
//				sum+=30;
//			}
//		case 11:
//			{
//				sum+=31;
//			}
//		case 10:
//			{
//				sum+=30;
//			}
//		case 9:
//			{
//				sum+=31;
//			}
//		case 8:
//			{
//				sum+=31;
//				
//			}
//		case 7:
//			{
//				sum+=30;
//			}
//		case 6:
//			{
//				sum+=31;
//			}
//		case 5:
//			{
//				sum+=30;
//			}
//		case 4:
//			{
//				sum+=31;
//			}
//		case 3:
//			{
//				int y = date.year ;
//				if((y%4==0&&y%100!=0)||(y%400==0))
//				{
//					sum+=29;
//				}
//				else
//				{
//					sum+=28;
//				}
//				
//			}
//		case 2:
//			{
//				sum+=31;
//				
//			}
//		case 1:
//			{
//				sum+=date.day ;
//			}
//	}
//	
//	return sum;
//}
//
//int main()
//
//{
//
//    struct y_m_d date;
//
//    int days(struct y_m_d);
//
//    int day_sum;
//
//    scanf("%d%d%d",&date.year,&date.month,&date.day);
//
//    day_sum=days(date);
//
//    printf("%d\n",day_sum);
//
//    return 0;
//
//}





//#include<stdio.h>
////begin
//float average(float array[], int n)
////end
//{
//    int i;
//    float aver, sum = 0;                                 /* sum用来统计课程的总分 */
//    for ( i = 0; i < n; i++)                          /* 用循环语句累加各门功课的成绩 */
//        sum = sum + array[i];
//    aver = sum / n;                                      /* aver用来存放平均值 */
//    return aver;
//}
////函数名称从下面代码中获得
//int main( )
//{
//   
//    float score1[5] ;              /* 数组中存放5门课的成绩 */
//    float score2[10] ;            /* 数组中存放10门课的成绩 */
//    /* 调用函数求学生的平均成绩并输出 */
//    int i;
//    for( i = 0 ; i < 5 ; i++)
//        scanf("%f",&score1[i]);
//    printf("average score1 is: %f\n", average(score1, 5));
//    for( i = 0 ; i < 10 ; i++)
//        scanf("%f",&score2[i]);
//    printf("average score2 is: %f\n", average(score2, 10));
//    return 0;
//}





//#include <stdio.h>
//#define  M  100                        /* M表示元素个数不超过100 */
//void array_out(int *, int);          /* 函数原型，输出元素个数 */
//int  array_in(int *);                /* 函数原型，输入元素 */
//int array_in(int *s)
//{
//	int i =0,j = 0;
//	while(scanf("%d",&i)!=EOF&&i>=0)
//	{
//		s[j] = i;
//		j++;
//	}
//	return j;
//}
//
//void array_out(int *s, int k)
//{
//	int i = 0,num = 0;
//	for(i = 0;i<k;i++)
//	{
//		if(num!=5)
//		{
//		   printf("%4d",s[i]);
//		   num++;
//	    }
//	    else
//	    {
//	    	num = 1;
//	    	printf("\n");
//	    	printf("%4d",s[i]);
//		}
//	}
//}
//int main( )
//{
//    int s[M], k ;                     /* 定义数组s，元素个数不超过100 */
//    k = array_in( s );                /* 调用array_in函数给数组s 赋值 */
//    array_out (s, k);                /* 调用array_out函数输出数组s 的各元素值 */
//    return 0;
//}



//#include <stdio.h>
//#define  M  100           
//int array_in(int *s)
//{
//	int num = 0,i = 0;
//	while(scanf("%d",&num)!=EOF&&num>=0)
//    {
//    	s[i] = num;
//    	i++;
//	 } 
//	 return i;
//}
//
//void array_out(int *s,int k)
//{
//	int i = 0,n = 0;
//	for(i = 0;i<k;i++)
//	{
//		if(n!=5)
//		{
//			printf("%4d",s[i]);
//			n++;
//		}
//		else
//		{
//			printf("\n");
//			printf("%4d",s[i]);
//			n = 1;
//		}
//	}
//}
//
//void array_out(int *, int);          /* 函数原型，输出元素个数 */
//int  array_in(int *);                /* 函数原型，输入元素 */
//int main( )
//{
//    int s[M], k ;                     /* 定义数组s，元素个数不超过100 */
//    k = array_in( s );                /* 调用array_in函数给数组s 赋值 */
//    array_out (s, k);                /* 调用array_out函数输出数组s 的各元素值 */
//    return 0;
//}


//#include <stdio.h>
//void inv(int *a, int n)
//{
//	int left = 0,right = n-1;
//	while(left<right)
//	{
//		int tmp = a[left];
//		a[left] = a[right];
//		a[right] = tmp;
//		
//		left++,right--;
//	}
//}
//
//void out(int *a,int n)
//{
//	int i =0;
//	for(i = 0;i<n;i++)
//	{
//		printf("%4d",a[i]);
//	}
//	printf("\n");
//}
//
//void inv(int*, int);  /* 反序原始数据 */
//void out(int*, int);  /* 输出原始数据 */
//
//int main()
//{
//    int a[100];
//    int n,i;
//    scanf("%d",&n);
//    for (i= 0; i < n ; i++)
//    {
//        scanf("%d", &a[i]);
//    }
//    printf("Output primary data: ") ;  /* 输出原始数据 */
//    out(a, n);
//    inv(a, n);
//    printf("Output the inverse data: ");  /* 输出反序后的数据 */
//    out(a, n);
//}


//#include <stdio.h>
//#include <string.h>
//struct student  /* 定义结构体类型 */
//{
//    char name[20];
//    long num;
//    char gender;
//    float score;
//};
//void modify(struct student *stu)
//{
//	strcpy(stu->name, "Xiang Jun");
//	stu->num = 20150306;
//	stu->score = 92.00;
//}
//
//int main( )
//{
//    struct student stu = {"Lin Fang", 20150305,  'F',  98.0 };  /* 定义结构体变量 */
//    printf("%-10s %8d %2c %8.2f\n", stu.name, stu.num, stu.gender, stu.score);
//    //将名字改为"Xiang Jun",num改为"20150306",score改为"92.0"
//    modify(&stu); /* 调用函数change */
//    printf("%-10s %8d %2c %8.2f\n", stu.name, stu.num, stu.gender, stu.score);
//    return 0;
//}



//#include <iostream>
//using namespace std;
//
//void MyStrlen(char *pa)
//{
//     int num =0;
//     while(*pa!='\0')
//     {
//     	num++;
//     	pa++;
//	 }
//	 cout<<num;
//}
//
//int main()
//{
//    char a[101];
//    cin>>a;
//    void MyStrlen(char *pa);
//    MyStrlen(a);
//    return 0;
//}


//#include<iostream>
//using namespace std;
//#include<cstring>
//#include<cstdio>
//struct student 
//{
//	string name,num,s[3];
//};
//
//void input(struct student stu[],int n)
//{
//	int i =0;
//	for(i =0;i<n;i++)
//	{
//		cin>>stu[i].num>>stu[i].name>>stu[i].s[0]>>stu[i].s[1]>>stu[i].s[2];
//	}
//	
//}
//
//void print(struct student stu[],int n)
//{
//	int i = 0;
//	for(i = 0;i<n;i++)
//	{
//		int j =0;
//	cout<<stu[i].num<<" "<<stu[i].name<<" "<<stu[i].s[0]<<" "<<stu[i].s[1]<<" "<<stu[i].s[2];
//	puts("");
//	}
//}
//
//int main()
//{
//    const int n=5;
//    student stu[n];
//    void input(student [],int );
//    void print(student [],int );
//    input(stu,n);
//    print(stu,n);
//    return 0;
//}





































































