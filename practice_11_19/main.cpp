#include<iostream>
using namespace std;
int main()
{
	int N = 0;
	cin>>N;
	for(int i = 2;i<=N;i++)
	{
		int j = 0,flag = 1;
		for(j = 2;j<=i/2;j++)
		{
			if(i%j==0)
			{
				flag =0;
				break;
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
	int arr[20];
	int i = 0;
	for(i = 0;i<10;i++)
	{
		cin>>arr[i];
	}
	for(i = 0;i<9;i++)
	{
		int j =0;
		for(j = 0;j<9-i;j++)
		{
			if(arr[j]>arr[j+1])
			{
				int temp = arr[j+1];
				arr[j+1] = arr[j];
				arr[j] = temp;
			}
		}
	}
	
	for(i =0;i<10;i++)
	{
		cout<<arr[i]<<endl;
	}
	
	
	return 0;
}


#include<iostream>
using namespace std;
int main()
{
	int arr[5][5];
	int i =0,j = 0;
	for(i = 0;i<3;i++)
	{
		for(j = 0;j<3;j++)
		{
			cin>>arr[i][j];
		}
	}
	
	int sum =0,num;
	for(i = 0,j = 0;i<3,j<3;i++,j++)
	{
		sum+=arr[i][j];
	}
	
	for(i = 2,j = 0;i>=0,j<3;j++,i--)
	{
		num+=arr[i][j];
	}
	
	cout<<sum<<" "<<num<<endl;
	
	return 0;
}



#include<iostream>
using namespace std;
int main()
{
	int arr[10] = {0};
	int i =0;
	for(i = 0;i<9;i++)
	{
		cin>>arr[i];
	}
	
	int n =0,num = 9;
	cin>>n;
	
	for(i = 0;i<9;i++)
	{
		if(n<=arr[i])
		{
			num = i;
			break;
		}
		
	}
	
	for(i = 8;i>=num;i--)
	{
		arr[i+1] = arr[i];
	}
	
	arr[num] = n;
	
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
	int arr[20];
	int i =0;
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
	int m = 0,n =0;
	cin>>m>>n;
	
	int arr[50][50];
	int i = 0;
	for(i = 0;i<m;i++)
	{
		int j = 0;
		for(j =0;j<n;j++)
		{
			cin>>arr[i][j];
		}
	}
	
	int sum = 0,a = 0;
	
	for(i = 0;i<m;i++)
	{
		
		int j = 0,num = 100;
		for(j = 0;j<n;j++)
		{
			if(arr[i][j]<num)
			{
				num = arr[i][j];
				a = j;
			}
		}
		
		int z = 0,max = 0;
		for(z = 0;z<m;z++)
		{
			if(arr[z][a]>max)
			{
				max = arr[z][a];
			}
		}
		
		if(max==num)
		{
	        cout<<num;		
		}
		
	}
	
	
	return 0;
}



#include<iostream>
using namespace std;

int get(int num,int arr[],int n)
{
	int left = 0,right = n-1,ans = 0;
	while(left<=right)
	{
	    int r = (left+right)/2;
		
		if(arr[r]==num)
		{
			ans = r+1;
			right = r-1;
		}
		
		if(arr[r]<num)
		{
		   right = r-1;
		}	
		
		if(arr[r]>num)
		{
			left = r+1;
		}
	}
	
	return ans;
	
}

int arr[1000000];

int main()
{
	ios::sync_with_stdio(false);
    cin.tie(0);
	int n = 0;
	cin>>n;
	int i =0;
	for(i = 0;i<n;i++)
	{
		cin>>arr[i];
	}
	
	int T = 0;
	cin>>T;
	
	while(T--)
	{
		int num = 0;
		cin>>num;
		
		int r = get(num,arr,n);
		
		cout<<r<<'\n';
		
	}
	
	
	return 0;
}


#include>iostream
using namespace std;
int main()
{
	int arr[100][100];
	
	
	
	
	
	return 0;
}
























































































