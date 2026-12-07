#include<iostream>
using namespace std;
int main()
{
	int N= 0;
	cin>>N;
	int i =0,j = 0;
	for(i = 2;i<=N;i++)
	{
		int flag = 1;
		for(j = 2;j<=i/2;j++)
		{
			if(i%j==0)
			{
				flag = 0;
			}
		}
		if(flag)
		{
			cout<<i<<endl;
		}
	}
	
	
	return 0;
}


#include<iostream>
using namespace std;
int main()
{
	int arr[15];
	int i = 0;
	for(i = 0;i<10;i++)
	{
		cin>>arr[i];
	}
	
	for(i =0;i<9;i++)
	{
		int j = 0;
		for(j = 0;j<9-i;j++)
		{
			if(arr[j]>arr[j+1])
			{
				int tmp = arr[j];
				arr[j] = arr[j+1];
				arr[j+1] = tmp;
			}
		}
	}
	
	for(i = 0;i<10;i++)
	{
		cout<<arr[i]<<endl;
	}
	
	
	
	return 0;
}



#include<iostream>
using namespace std;
int main()
{
	int i = 0,j = 0;
	int arr[5][5] = {0};
	for(i =0;i<3;i++)
	{
		for(j = 0;j<3;j++)
		{
			cin>>arr[i][j];
		}
	}
	
	int sum = 0;
	for(i = 0,j = 0;i<3;i++)
	{
		sum+=arr[i][j];
		j++;
	}
	
	int num = 0;
	for(i = 0,j = 2;i<3;i++)
	{
		num+=arr[i][j];
		j--;
	}
	
	cout<<sum<<" "<<num;
	
	return 0;
}



#include<iostream>
using namespace std;
int main()
{
	int arr[10];
	int i = 0,j = 0;
	for(i = 0;i<9;i++)
	{
		cin>>arr[i];
	}
	
	int num = 0;
	cin>>num;
	
	arr[9] = num;
	
	for(i =0;i<9;i++)
	{
		for(j = 0;j<9-i;j++)
		{
			if(arr[j]>arr[j+1])
			{
				int tmp = arr[j];
				arr[j] = arr[j+1];
				arr[j+1] = tmp;
			}
		}
	}
	
	for(i = 0;i<10;i++)
	{
		cout<<arr[i]<<endl;
	}
	
	
	return 0;
}



#include<iostream>
using namespace std;
int main()
{
	int arr[20] = {0};
	int i = 0;
	for(i =0;i<10;i++)
	{
		cin>>arr[i];
	}
	for(i = 9;i>=0;i--)
	{
		cout<<arr[i]<<" ";
	}
	
	
	return 0;
}



#include<iostream>
using namespace std;
int main()
{
	int m =0,n = 0;
	cin>>m>>n;
	int arr[50][50] = {0};
	int i = 0,j =0;
	for(i =0;i<m;i++)
	{
		for(j = 0;j<n;j++)
		{
			cin>>arr[i][j];
		}
	}
	
	int sum = 0;
	for(i = 0;i<m;i++)
	{
		int num = 1000,tmp = 0;
		for(j = 0;j<n;j++)
		{
			if(arr[i][j]<num)
			{
				num = arr[i][j];
				tmp = j;
			}
		}
		
		int z = 0;
		int flag = 1;
		for(z = 0;z<m;z++)
		{
			if(arr[z][tmp]>num)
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
	ios::sync_with_stdio(false);
	ll n =0;
	cin>>n;
	ll i =0;
	for(i =0;i<n;i++)
	{
		cin>>arr[i];
	}
	
	ll T = 0;
	cin>>T;
	
	while(T--)
	{
		int num =0;
		cin>>num;
		int left = 0,right = n-1,ch = 0;
		while(left<right)
		{
			int tmp = (left+right)/2;
			if(num<arr[tmp])
			{
				left = tmp+1;
			}
			else if(num>=arr[tmp])
			{
				right = tmp;
			}
			
		}
		
		cout<<left<<endl;
		
		
	}
	
	
	return 0;
}



#include<iostream>
#include<cstdio>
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
	ll T = 0;
	scanf("%lld",&T);
	while(T--)
	{
		ll num = 0;
		scanf("%lld",&num);
		ll left = 0,right = n-1;
		while(left<right)
		{
			ll tmp = (left+right)/2;
			if(arr[tmp]>num)
			{
				left = tmp+1;
			}
			else if(arr[tmp]<=num)
			{
				right = tmp;
			}
			
		}
		
		if(arr[left]==num)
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



#include<iostream>
using namespace std;
int main()
{
	int m = 0,n = 0;
	cin>>m>>n;
	int i = 0,j = 0;
	int arr[50][50];
	for(i = 0;i<m;i++)
	{
		for(j = 0;j<n;j++)
		{
			cin>>arr[i][j];
		}
	}
	
	for(i = 0;i<n;i++)
	{
		for(j = 0;j<m;j++)
		{
			cout<<arr[j][i]<<" ";
		}
		puts("");
	}
	
	
	
	return 0;
}

