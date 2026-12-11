//#include<iostream>
//using namespace std;
//int main()
//{
//	int arr[5][5];
//	int i = 0,j = 0;
//	
//	for(i = 0;i<3;i++)
//	{
//		for(j = 0;j<3;j++)
//		{
//			cin>>arr[i][j];
//		}
//	}
//	
//	int num = 0,sum = 0;
//	for(i = 0,j = 0;i<3;i++)
//	{
//		num+=arr[i][j];
//		j++;
//	}
//	
//	for(i = 0,j = 2;i<3;i++)
//	{
//		sum+=arr[i][j];
//		j--;
//	}
//	
//	cout<<num<<" "<<sum;
//	
//	return 0;
//}



//#include<iostream>
//using namespace std;
//int main()
//{
//	int n = 0;
//	cin>>n;
//	int i = 0,j = 0;
//	int arr[50][50] = {0};
//	for(i = 0;i<n;i++)
//	{
//		arr[i][0] = 1;
//	}
//	
//	for(i = 0;i<n;i++)
//	{
//		arr[i][i] = 1;
//	}
//	
//	for(i = 2;i<n;i++)
//	
//	{
//		for(j = 1;j<i;j++)
//		{
//			arr[i][j] = arr[i-1][j]+arr[i-1][j-1];
//		}
//    }
//		for(i=0;i<n;i++)
//		{
//			for(j = 0;j<=i;j++)
//			{
//				cout<<arr[i][j]<<" ";
//			}
//			puts("");
//		}
//	
//	
//	
//	return 0;
// } 
//



//#include<iostream>
//using namespace std;
//int main()
//{
//	int n = 0;
//	cin>>n;
//	int i = 0,j = 0;
//	cout<<2<<endl;
//	for(i = 3;i<n;i++)
//	{
//		int flag = 1;
//		for(j = 2;j<=i/2;j++)
//		{
//			if(i%j==0)
//			{
//				flag = 0;
//				break;
//			}
//		}
//		if(flag)
//		{
//			cout<<i<<endl;
//		}
//		
//	}
//	
//	return 0;
//}



//#include<stdio.h>
//int main()
//{
//    double n,F,c;
//    scanf("%lf",&F);
//    c=5*(F-32)/9 ;
//    printf("c=%.2f",c);
//    return 0;
//}




//#include <stdio.h>
//int a[1000000];
//int chazhao(int a[], int t, int left, int right)
//{
//    int d = 0, mid;
//    if (left >= right) {
//        if (a[left] == t) {
//            d = left + 1;
//        }
//        return d;   //找到关键字第一次出现位置，直接输出
//    } else {
//       mid = (left+right) / 2;
//           if (t == a[mid]) {
//               right = mid-1;  //改变右端点向前寻找关键字
//           } else if (t > a[mid]) {
//               right = mid; //改变右端点在前半段寻找
//           } else {
//               left = mid + 1;  //改变左端点在后边段寻找
//           }
//       return chazhao(a, t, left, right);       // 递归调用
//   }
//}
//int main()
//{
//    int n, i;
//    scanf("%d", &n);
//    for (i = 0; i < n; i++) {
//        scanf("%d", &a[i]);
//    }
//    int T, t;
//    scanf("%d", &T);          // 输入T个关键字
//    for (i = 0; i < T; i++) {
//        scanf("%d", &t);
//        printf("%d\n", chazhao(a, t, 0, n - 1));
//    }
//    return 0;
//}


//#include<iostream>
//using namespace std;
//int main()
//{
//	int n = 0;
//	cin>>n;
//	int i =0 ,j = 0;
//	for(i = 0;i<n;i++)
//	{
//		for(j = n-1-i;j>0;j--)
//		{
//			cout<<' ';
//		}
//		
//		for(j = 0;j<=i;j++)
//		{
//			cout<<'*';
//		}
//		
//		for(j = 0;j<i;j++)
//		{
//			cout<<'*';
//		}
//		
//		puts("");
//	}
//	
//	return 0;
//}



//#include<iostream>
//using namespace std;
//int main()
//{
//	string s[10];
//	int i = 0;
//	for(i = 0;i<10;i++)
//	{
//		cin>>s[i];
//	}
//	
//	for(i = 0;i<9;i++)
//	{
//		int j = 0;
//		for(j =0;j<9-i;j++)
//		
//		{
//			if(s[j]>s[j+1])
//			{
//				string tmp = s[j];
//				s[j] = s[j+1];
//				s[j+1] = tmp;
//			}
//		}
//	}
//	
//	for(i = 0;i<10;i++)
//	{
//		cout<<s[i]<<endl;
//	}
//	
//	return 0;
//}




//#include<iostream>
//using namespace std;
//struct stu
//{
//	double x,y;
//};
//int main()
//{
//	stu a,b;
//	cin>>a.x >>a.y >>b.x >>b.y ;
//	double A = 0,B = 0;
//	A = (a.x +b.x )/2;
//	B = (a.y +b.y)/2;
//printf("%.1lf %.1lf",A,B);
//	
//	
//	return 0;
//}



//#include<iostream>
//using namespace std;
//struct stu
//{
//	string name,num,gen,place;
//	
//};
//int main()
//{
//	stu s[5];
//	int i = 0;
//	for(i = 0;i<5;i++)
//	{
//		cin>>s[i].name >>s[i].num >>s[i].gen >>s[i].place ;
//		
//	}
//	
//	for(i =0;i<4;i++)
//	{
//		int j = 0;
//		for(j = 0;j<4-i;j++)
//		{
//		
//		if(s[j].num >s[j+1].num)
//		{
//			stu num = s[j];
//			s[j] = s[j+1];
//			s[j+1] = num;
//		}
//	}
//	}
//	
//	for(i = 0;i<5;i++)
//	{
//		cout<<s[i].name <<"    "<<s[i].num <<"    "<<s[i].gen <<"    "<<s[i].place ;
//	   puts("");
//	}
//	
//	
//	return 0;
//}




//#include <stdio.h>
//#include<iostream>
//using namespace std;
//
//typedef struct
//{
//    char name[10];     //姓名
//    double baseWage;   //基本工资
//    double bonus;      //奖金
//    double total;      //总额
//} WageList;
//
//
//int main()
//{
//    WageList wage[100];
//    int n = 0,i =0;
//    cin>>n;
//    double aver = 0;
//    for(i = 0;i<n;i++)
//    {
//    	cin>>wage[i].name>>wage[i].baseWage>>wage[i].bonus;
//    	wage[i].total = wage[i].bonus+wage[i].baseWage;
//	}
//	double sum = 0;
//    for(i = 0;i<n;i++)
//    {
//    	sum+=wage[i].total;
//	}
//	aver = sum/n;
//    
//    for (i= 0; i < n; i++)
//    {
//        printf("%s %.2lf %.2lf %.2lf\n", wage[i].name, wage[i].baseWage, wage[i].bonus, wage[i].total);
//    }
//    printf("average:%.2lf\n", aver);
//    return 0;
//}



//#include <stdio.h>
//int a[1000000];
//int chazhao(int a[], int t, int left, int right)
//{
//    int d = 0, mid;
//    if (left >= right) {
//        if (a[left] == t) {
//            d = left + 1;
//        }
//        return d;   //找到关键字第一次出现位置，直接输出
//    } else {
//      
//           mid = (left+right) / 2;
//           if (t == a[mid]) {
//               right = mid;  //改变右端点向前寻找关键字
//           } else if (t > a[mid]) {
//               left = mid+1 ; //改变右端点在前半段寻找
//           } else {
//               right = mid ;  //改变左端点在后边段寻找
//           }
//      
//       return chazhao(a, t, left, right);       // 递归调用
//   }
//}
//int main()
//{
//    int n, i;
//    scanf("%d", &n);
//    for (i = 0; i < n; i++) {
//        scanf("%d", &a[i]);
//    }
//    int T, t;
//    scanf("%d", &T);          // 输入T个关键字
//    for (i = 0; i < T; i++) {
//        scanf("%d", &t);
//        printf("%d\n", chazhao(a, t, 0, n - 1));
//    }
//    return 0;
//}




//#include<iostream>
//using namespace std;
//typedef long long ll;
//
//int get_k(int arr[][],int  n,int m,int x,int y,int k)
//{
//	int i =1,j = 1,z = 0;
//	ll sum = 0,num = 0;
//	while(x<n&&y<m)
//	{
//		if(x==n-1)
//		{
//			for(z = y;z<m-1;z++)
//			{
//				if(arr[x][z]<arr[x][z+j]&&num<k)
//				{
//					num++;
//				}
//			}
//			if(num==k)
//			{
//				sum++;
//			}
//			return sum%1000000007;
//		 } 
//		else if(y==m-1)
//		 {
//		 	for(z = x;z<n-1;z++)
//			{
//				if(arr[z][y]<arr[z+i][y]&&num<k)
//				{
//					num++;
//				}
//			}
//			if(num==k)
//			{
//				sum++;
//			}
//		 	return sum%1000000007;
//		 }
//		else
//		{
//			return get_k(arr,n,m,x+1,y,k)+get_k(arr,n,m,x,y+1,k);
//			
//		}
//		 
//	}
//	
//	
//}
//
//int main()
//{
//	int n =0,m = 0;
//    int  k = 0;
//	cin>>n>>m>>k;
//	int arr[55][55] = {0};
//	int i =0,j = 0;
//	for(i = 0;i<n;i++)
//	{
//		for(j = 0;j<m;j++)
//		{
//			cin>>arr[i][j];
//		}
//	}
//	
//    k = get_k(arr,n,m,0,0,k);
//	cout<<k;
//	
//	
//	
//	
//	return 0;
//}




#include<iostream>
using namespace std;
#include<vector>
int main()
{
	int i = 0;
	vector<int> a;
	vector<int> b(10);
	vector<int> c(10,2);
	for(i = 0;i<10;i++)
	{
		cout<<c[i]<<" ";
	}
	puts("");
	vector<int> d = {1,2,3,4,5,6};
	for(i = 0;i<6;i++)
	{
		cout<<d[i]<<" ";
	}
	
	
	
	return 0;
}


































































