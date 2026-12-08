//#include<iostream>
//using namespace std;
//int main()
//{
//	int m = 0,n = 0;
//	cin>>m>>n;
//	int arr[50][50] = {0};
//	int i = 0,j = 0;
//	for(i = 0;i<m;i++)
//	{
//		for(j =0;j<n;j++)
//		{
//			cin>>arr[i][j];
//		}
//	}
//	
//	for(i = 0;i<m;i++)
//	{
//		int num = arr[i][0]+1,t = 0;
//		for(j = 0;j<n;j++)
//		{
//			if(arr[i][j]<num)
//			{
//				num = arr[i][j];
//				t = j;
//			}
//		}
//		int flag = 1;
//		for(j = 0;j<m;j++)
//		{
//			if(arr[j][t]>num)
//			{
//				flag = 0;
//			}
//		}
//		
//		if(flag)
//		{
//			cout<<arr[i][t]<<" ";
//		}
//	}
//	
//	
//	
//	return 0;
//}
//



//#include<iostream>
//using namespace std;
//#include<cstdio>
//typedef long long ll;
//ll arr[1000005];
//int main()
//{
//	ll n = 0;
//	scanf("%lld",&n);
//	ll i = 0;
//	for(i = 0;i<n;i++)
//	{
//		scanf("%lld",&arr[i]);
//	}
//	
//	ll T = 0;
//	scanf("%lld",&T);
//	while(T--)
//	{
//		ll num = 0;
//		scanf("%lld",&num);
//		ll left = 0,right = n-1;
//		while(left<right)
//		{
//			ll mid = (left+right)/2;
//			if(arr[mid]>num)
//			{
//				left =mid+1;
//			}
//			else if(arr[mid]<=num)
//			{
//				right = mid;
//			}
//		}
//		
//		if(arr[left]==num)
//		{
//			printf("%lld\n",left+1);
//		}
//		else
//		{
//			printf("0\n");
//		}
//		
//	}
//	
//	
//	
//	
//	return 0;
//}
//



//#include<iostream>
//using namespace std;
//int main()
//{
//	int n =0;
//	cin>>n;
//	int i =0,j = 0;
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
//	{
//		for(j = 1;j<i;j++)
//		{
//			arr[i][j] = arr[i-1][j]+arr[i-1][j-1];
//		}
//	}
//	
//	for(i = 0;i<n;i++)
//	{
//		for(j = 0;j<=i;j++)
//		{
//			cout<<arr[i][j]<<" ";
//		}
//		puts("");
//	}
//	
//	return 0;
//}


//
//#include<iostream>
//using namespace std;
//int main()
//{
//	int n = 0;
//	cin>>n;
//	int i = 0;
//	int arr[20][20];
//	for(i = 0;i<n;i++)
//	{
//		int j = 0;
//		for(j = 0;j<n;j++)
//		{
//			cin>>arr[i][j];
//		}
//	}
//	
//	int sum = 0;
//	for(i = 0;i<n;i++)
//	{
//		int j =0;
//		for(j = 0;j<=i;j++)
//		{
//			sum+=arr[i][j];
//		}
//	}
//	
//	cout<<sum;
//	
//	
//	
//	return 0;
//}
//



//#include<iostream>
//using namespace std;
//#include<algorithm>
//int main()
//{
//	int n = 0;
//	cin>>n;
//	int i =0;
//	for(i = 1;i<=n;i++)
//	{
//		int j = 0;
//		for(j =1;j<=n;j++)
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
//		}
//		puts("");
//		puts("");
//		
//	}
//	
//	
//	return 0;
//}



//#include<iostream>
//using namespace std;
//#include<cmath>
//long long arr[105][105] = {0};
//int main()
//{
//	int m = 0,n = 0;
//	while(cin>>m>>n)
//	{
//		int i = 0,j = 0;
//		for(i = 0;i<m;i++)
//		{
//			for(j = 0;j<n;j++)
//			{
//				cin>>arr[i][j];
//			}
//		}
//		
//		long long num = 0;
//		int s = 0,h = 0;
//		for(i = 0;i<m;i++)
//		{
//			for(j = 0;j<n;j++)
//			{
//				if(abs(arr[i][j])>num)
//				{
//					s = i,h = j;
//					num = abs(arr[i][j]);
//				}
//			}
//		}
//		
//		cout<<s+1<<" "<<h+1<<" "<<arr[s][h]<<endl;
//		
//		
//		
//	}
//	
//	
//	
//	return 0;
//}



//#include<iostream>
//using namespace std;
//int arr[1005][1005];
//int main()
//{
//	int n = 0,m = 0;
//	cin>>n>>m;
//	int i = 0,j = 0,sum = 0;
//	for(i = 0;i<m;i++)
//	{
//		for(j = 0;j<n;j++)
//		{
//			cin>>arr[i][j];
//		}
//	}
//	
//	for(j = 0;j<n;j++)
//	{
//		int max = 0;
//		for(i = 0;i<m;i++)
//		{
//			if(arr[i][j]>max)
//			{
//				max = arr[i][j];
//			}
//		}
//		sum+=max;
//	}
//	
//	double num = 0;
//	num = (double)sum/n;
//	
//	printf("%.2lf",num);
//	
//	return 0;
//}


//#include<iostream>
//using namespace std;
//struct y_m_d 
//	{
//		int year,month,day;
//	};
//	
//int days(y_m_d date)
//{
//	int sum =0;
//	switch(date.month)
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
//				int num = date.year ;
//				if((num%4==0&&num%100!=0)||(num%400==0))
//				{
//					sum+=29;
//					
//				}
//				else
//				{
//					sum+=28;
//				}
//			}
//		case 2:
//			{
//				sum+=31;
//			}
//		case 1:
//			{
//				sum+=date.day ;
//			}
//	}
//	return sum;
//	
//}
//	


//#include<iostream>
//using namespace std;
//#include<cstring>
//int main()
//{
//	string s;
//	getline(cin,s,'?');
//	int d = s.size();
//	int letters = 0,digits = 0,others = 0;
//	for(int i = 0;i<d;i++)
//	{
//		if(isalpha(s[i]))
//		{
//			letters++;
//		}
//		else if(isdigit(s[i]))
//		{
//			digits++;
//		}
//		else
//		{
//			others++;
//		}
//	}
//	
//	cout<<"Letters="<<letters<<endl<<"Digits="<<digits<<endl<<"Others="<<others<<endl;
//	
//	
//	return 0;
//}



//#include<iostream>
//using namespace std;
//#include<cstring>
//#include<algorithm>
//int main()
//{
//	int n = 0;
//	cin>>n;
//	string s;
//	s = to_string(n);
//	int i = 0;
//	for(i = 0;i<s.size();i++)
//	{
//		if((int)s[i]%2==0)
//		{
//			s[i] = '0';
//		}
//		else
//		{
//			s[i] = '1';
//		}
//	}
//	size_t pos = 0;
//	int d = stoi(s);
//	cout<<d;
//	return 0;
//}



//ios::sync_with_stdio(false);
//cin.tie(0);
//ios::sync_with_stdio(false);
//cin.tie(0);

//float average(float array[],int n)


//void swap(int *p,int *q)
//{
//	int tmp = 0;
//	tmp = *p;
//	*p = *q;
//	*q = tmp;
//}
//
//#include <stdio.h>              
//
//void swap(int *p,int *q)
//{
//	int tmp = 0;
//	tmp = *p;
//	*p = *q;
//	*q = tmp;
//}
//int main( )
//{
//    int a, b, *p, *q;
//    scanf("%d%d", &a, &b);        
//    p = &a;                    
//    q = &b;                                 
//    swap ( p, q );                 
//    printf("a=%d,b=%d\n", a, b);           
//    return 0;
//}
//












































































