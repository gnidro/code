//#include<iostream>
//using namespace std;
//
//int max(int x,int y,int z)
//{
//	int arr[3] = {x,y,z};
//	int i =0;
//	int j =0;
//	for(i = 0;i<2;i++)
//	{
//		for(j =0;j<2-i;j++)
//		{
//			if(arr[j]>arr[j+1])
//			{
//				int tmp = arr[j];
//				arr[j] = arr[j+1];
//				arr[j+1] = tmp;
//			}
//		}
//	}
//	int m = arr[2];
//	return m;
//}
//
//int main()
//{
//	int a,b,c;
//	cin>>a>>b>>c;
//	double m = 0;
//	m = 1.0*max(a,b,c)/(max(a+b,b,c)*max(a,b,b+c));
//	printf("%.3lf",m);
//	
//	
//	return 0;
//}



//#include<iostream>
//using namespace std;
//#include<algorithm>
//
//bool cmp(int x,int y)
//{
//	return y<x;
//}
//
//int Max(int x,int y,int z)
//{
//	int m = max(x,y,cmp);
//	return max(m,z,cmp);
//
//}
//
//int main()
//{
//	int a,b,c;
//	cin>>a>>b>>c;
//	double m =0;
//	cout<<Max(a,b,c)<<endl;
//	m = Max(a,b,c)*1.0/(Max(a+b,b,c)*Max(a,b,b+c));
//	printf("%.3lf",m);
//	return 0;
//}



//#include<iostream>
//using namespace std;
//#include<algorithm>
//int arr[10005];
//
//void print(int arr[],int n)
//{
//	sort(arr,arr+n);
//	cout<<arr[n-1]-arr[0];
//}
//
//int main()
//{
//	int n =0;
//	cin>>n;
//		int i = 0;
//		for(i = 0;i<n;i++)
//		{
//			cin>>arr[i];
//		
//			
//		}
//		
//		print(arr,n);
//	
//	
//	return 0;
//}




//#include<iostream>
//using namespace std;
//#include<algorithm>
//int main()
//{
//	int n,m;
//	cin>>n>>m;
//	int i = 0;
//	int j = 0;
//	int arr[105][25];
//	for(i = 0;i<n;i++)
//	{
//		for(j = 0;j<m;j++)
//		{
//			cin>>arr[i][j];
//		}
//	}
//	
//	double arr1[105];
//	int arr0[30];
//	for(i =0;i<n;i++)
//	{
//		for(j = 0;j<m;j++)
//		{
//			arr0[j] = arr[i][j];
//		}
//		sort(arr0,arr0+m);
//		int num = 0;
//		for(j = 1;j<m-1;j++)
//		{
//			num+=arr0[j];
//		}
//		arr1[i] = num*1.0/(m-2);
//		
//	}
//	
//	sort(arr1,arr1+n);
//	printf("%.2lf",arr1[n-1]);
//	
//	return 0;
//}




//#include<iostream>
//using namespace std;
//#include<algorithm>
//int main()
//{
//	int n = 0,m = 0;
//	cin>>n>>m;
//	int arr[105][25];
//	int i =0,j = 0;
//	for(i =0;i<n;i++)
//	{
//		for(j =0;j<m;j++)
//		{
//			cin>>arr[i][j];
//		}
//	}
//	
//	double arr1[105];
//	for(i = 0;i<n;i++)
//	{
//		int arr0[30];
//		for(j =0;j<m;j++)
//		{
//			arr0[j] = arr[i][j];
//		}
//		int sum = 0;
//		sort(arr0,arr0+m);
//		for(j = 1;j<m-1;j++)
//		{
//			sum+=arr0[j];
//		}
//		arr1[i] = sum*1.0/(m-2);
//	}
//	
//	sort(arr1,arr1+n);
//	printf("%.2lf",arr1[n-1]);
//	
//	return 0;
//}




//#include<iostream>
//using namespace std;
//int main()
//{
//	int n  = 0;
//	cin>>n;
//	int i =0,j =0;
//	for(i = 2;i<n;i++)
//	{
//		int sum = 0;
//		for(j = 1;j<=i/2;j++)
//		{
//			if(i%j==0)
//			{
//				sum+=j;
//			}
//		}
//		if(sum==i)
//		{
//			cout<<i<<endl;
//		}
//	}
//	
//	
//	return 0;
//}




#include<iostream>
using namespace std;
struct stu
{
	string name;
	double num;
	int ke;
	
};


int get(stu s[],int n)
{
	if(s[i].num>37.5&&s[i].ke==1)
	{
		return 1;
	}
	else
	{
		return 0;
	}
}
int main()
{
	stu s[205];
	int n =0;
	cin>>n;
	int i =0;
	int num = 0;
	while(n--)
	{
		
		cin>>s[i].name >>s[i].num >>s[i].ke ;
		int d = get(s[],i);
		if(d)
		{
			num++
			cout<<s[i].name<<endl; 
		}
	}
	
	return 0;
}




























