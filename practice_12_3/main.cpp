//#include<iostream>
//using namespace std;
//#include<cstdio>
////begin
//float average（float array[]， int n）
////end
//{
//int i;
//float aver， sum = 0; /* sum用来统计课程的总分 */
//for （ i = 0; i < n; i++） /* 用循环语句累加各门功课的成绩 */
//sum = sum + array[i];
//aver = sum / n; /* aver用来存放平均值 */
//return aver;
//}
////函数名称从下面代码中获得
//int main（ ） {
//
//
//float score1[5] ; /* 数组中存放5门课的成绩 */
//float score2[10] ; /* 数组中存放10门课的成绩 */
///* 调用函数求学生的平均成绩并输出 */
//int i;
//for（ i = 0 ; i < 5 ; i++）
//scanf（“%f”，&score1[i]）;
//printf（“average score1 is： %f\n”， average（score1， 5））;
//for（i = 0 ; i < 10 ; i++）
//scanf（“%f”，&score2[i]）;
//（“平均得分2 是：%f\n”， average（score2， 10））;
//返回 0;
//}

//void swap(int *p,int *q)
//{
//	int t = 0;
//	t = *p;
//	*p = *q;
//	*q = t;
//}



//int array_in(int *s)
//{
//	int t = 0,i = 0,n = 0;
//	while(scanf("%d",&t)&&t>=0)
//	{
//		s[i] = t;
//		i++;
//		n++;
//	}
//	return n;
//}
//
//void array_out(int *s,int k)
//{
//	int i = 0,num = 0;
//	for(i = 0;i<k;i++)
//	{
//		printf("%4d",s[i]);
//		num++;
//		if(num==5)
//		{
//			printf("\n");
//			num = 0;
//		}
//	}
//}



//void inv(int *a,int n)
//{
//	int left = 0,right = n-1;
//	while(left<right)
//	{
//		int tmp =0;
//		tmp = a[left];
//		a[left] = a[right];
//		a[right] = tmp;
//		left++,right--;
//	}
//	
//}
//
//void out(int *a,int n)
//{
//	int i = 0;
//	for(i = 0;i<n;i++)
//	{
//		printf("%4d",a[i]);
//	}
//	printf("\n");
//}



//void modify(struct student *stu)
//{
//	strcpy(stu->name,"Xiang Jun");
//	stu->num = 20150306;
//	stu->gender = 'F';
//	stu->score = 92.00;
//}


//#include<stdio.h>
//#include<string.h>
//int main()
//{
//	char s1[50] = {0};
//	char s2[50] = {0};
//	scanf("%s",&s1);
//	scanf("%s",&s2);
//	strcat(s1,s2);
//	printf("%s",s1);
//	
//	
//	return 0;
//}



//#include<string.h>
//void MyStrlen(char *pa)
//{
//	int i =0 ,num = 0;
//	while(pa[i]!='\0')
//	{
//		num++;
//		i++;
//	}
//	printf("%d",num);
//}


//#include<iostream>
//using namespace std;
//#include<string>
//#include<algorithm>
//int main()
//{
//	string s[50];
//	for(int i = 0;i<10;i++)
//	{
//		cin>>s[i];
//	}
//	sort(s,s+10);
//	for(int i =0;i<10;i++)
//	{
//		cout<<s[i]<<endl;
//	}
//	
//	
//	
//	return 0;
//}



//#include<iostream>
//using namespace std;
//int main()
//{
//	string s [12] = {"January","February","March","April","May","June","July","August","September","October","November","December"};
//	int i = 0;
//	while(cin>>i)
//	{
//		if(i<1||i>12)
//		{
//			cout<<"Wrong!"<<endl;
//			continue;
//		}
//	cout<<s[i-1]<<endl;
//    }
//	
//	return 0 ;
//}


//#include<iostream>
//using namespace std;
//#include<cstdio>
//int main()
//{
//	double r = 0,h = 0;
//	cin>>r>>h;
//	double v = 0,c = 0,s = 0,s1 =0;
//	c = 2*3.1415926*r;
//	s = 3.1415926*r*r;
//	s1 = 2*3.1415926*r*h;
//	v = 3.1415926*r*r*h;
//	printf("%.2lf %.2lf %.2lf %.2lf",c,s,s1,v);
//	
//	
//	
//	return 0;
//}



//#include<iostream>
//using namespace std;
//int main()
//{
//	int i = 0,j = 0;
//	cout<<"#"<<endl;
//	cout<<"##"<<endl;
//	cout<<"###"<<endl;
//	cout<<"####"<<endl;
//	cout<<"#####"<<endl;
//	cout<<"######"<<endl;
//	return 0;
//}



//#include<iostream>
//using namespace std;
//typedef long long ll;
//int main()
//{
//	ll a = 0,b = 0;
//	cin>>a>>b;
//	ll a1 = a,b1 = b;
//	ll c = 0;
//	while(b)
//	{
//		c =a%b;
//		a = b;
//		b = c;
//	}
//	
//	c = a1*b1/a;
//	cout<<c<<" ";
//	
//	cout<<a;
//	
//	
//	return 0;
//}

//#include <stdio.h>
//
//void inverted(int);  /* 函数声明 */
//
//int main()
//{  
//    int n;           /*需要逆序的整数*/
//    scanf("%d",&n); 
//    inverted(n);     /*调用逆序函数*/
//    return 0;
//}
//void inverted(int n)
//{
//    if (n < 10) {    /* 当数字只剩一位的时候，即第一位数，输出，变为末位，返回 */
//        printf("%d", n); 
//        return;
//    } 
////   else
////   {
////   	printf("%d",n%10);
////   	inverted(n/10);
////   }
//
//    return;
//} 



//#include<iostream>
//using namespace std;
//int main()
//{
//	int n = 0;
//	double sum = 0;
//	cin>>n;
//	for(int i = 1;i<n+1;i++)
//	{
//	    sum+=1.0/i;
//	}
//	
//	printf("%.6lf",sum);
//	
//	return 0;
//}



//#include<iostream>
//using namespace std;
//#include<cstring>
//int main()
//{
//	string s;
//	getline(cin,s);
//	int i =0;
//	size_t num = s.size();
//	for(i = 0;i<num;i++)
//	{
//		char ch = s[i];
//		if((ch>='a'&&ch<='y')||(ch>='A'&&ch<='Y'))
//		{
//			cout<<(char)(ch+1);
//		}
//		else if(ch=='z')
//		{
//			cout<<'a';
//		}
//		else if(ch=='Z')
//		{
//			cout<<'A';
//		}
//		else 
//		{
//			cout<<ch;
//		}
//		
//	}
//	
//	
//	return 0;
//}



//#include<iostream>
//using namespace std;
//int main()
//{
//	int n = 0;
//	cin>>n;
//	int i =0;
//	int flag =1;
//	for(i = 2;i<=n/2;i++)
//	{
//		if(n%i==0)
//		{
//			flag = 0;
//			cout<<"This is not a prime.";
//			break;
//		}
//	}
//	
//	if(flag)
//	{
//		cout<<"This is a prime.";
//	}
//	
//	return 0;
//}


//#include <stdio.h>
//#include <string.h>
//int get_one_digit(double num,int n);   /* 函数声明 */
//int main()
//{
//    double number;
//    int n;
//    int digit;                         /* 第 n 位数字 */
//    scanf("%lf%d", &number, &n);       /* 输入数据 */
//    digit = get_one_digit(number, n);  /* 调用查找第 n 位数字并将数字返回复制给 digit */
//    printf("%d\n", digit);
//    return 0;
//}
//typedef long long ll;
//int get_one_digit(double number,int n)
//{
//	if(number == 0)
//	{
//		return number;
//	}
//	if(number<0)
//	{
//		number = -number;
//	}
//	if(n<0)
//	{
//		n = -n;
//		for(int i =0 ;i<n-1;i++)
//		{
//			number/=10;
//		}
//		number = (ll)number;
//		return (ll)number%10;
//	}
//	if(n>0)
//	{
//		number-=(ll)number;
//		for(int i =0;i<n;i++)
//		{
//			number*=10;
//		}
//		number = (ll)number;
//		return (ll)number%10;
//	}
//	
//}
//















































































































































