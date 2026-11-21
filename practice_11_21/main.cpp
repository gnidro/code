#include<iostream>
using namespace std;
int main()
{
	
	int n = 0;
	cin>>n;
	int arr[105];
	int i =0;
	for(i = 0;i<n;i++)
	{
		cin>>arr[i];
		
	}
	
	cout<<"0"<<" ";
	for(i = 1;i<n;i++)
	{
		int j = 0,num =0;
		
		for(j =0;j<i;j++)
		{
			if(arr[j]<arr[i])
			{
				num++;
			}
		}
		
		cout<<num<<" ";
	}
	
	
	
	
	return 0;
}



#include<iostream>
using namespace std;
int main()
{
	int n = 0;
	cin>>n;
	int arr[30];
	int i =0;
	for(i =0;i<n;i++)
	{
		cin>>arr[i];
	}
	
	for(i =0;i<n-1;i++)
	{
		int j =0;
		for(j =0;j<n-1-i;j++)
		{
			if(arr[j]<arr[j+1])
			{
				int temp = arr[j+1];
				arr[j+1] = arr[j];
				arr[j] = temp;
			}
		}
	}
	
	for(i = 0;i<n;i++)
	{
		cout<<arr[i]<<endl;
	}
	
	
	return 0;
}




#include<iostream>
using namespace std;
int main()
{
	int n =0;
	cin>>n;
	int arr[105] = {0};
	int i =0;
	for(i =0;i<n;i++)
	{
		cin>>arr[i];
	}
	
	int left = 0,right = n-1;
	
	while(left<right)
	{
		int temp = arr[left];
		arr[left] = arr[right];
		arr[right] = temp;
		
		left++,right--;
		
	}
	
	for(i =0;i<n;i++)
	{
		cout<<arr[i]<<" ";
	}
	
	return 0;
}



#include<iostream>
using namespace std;
int main()
{
	int N = 0;
	cin>>N;
	int arr[5005];
	int i = 0;
	for(i = 1;i<=N;i++)
	{
		arr[i] =0;
	}
	
	for(i = 2;i<=N;i++)
	{
		int j =0;
		for(j = i;j<=N;j++)
		{
			if(j%i==0)
			{
				if(arr[j] == 1)
				{
					arr[j] = 0;
				}
				
				else if(arr[j] == 0)
				{
					arr[j] = 1;
				}
			}
		}
	}
	
	for(i = 1;i<=N;i++)
	{
		if(arr[i]==0)
		{
			cout<<i<<" ";
		}
	}
	
	
	
	return 0;
}




#include<iostream>
using namespace std;
int main()
{
	int n =0;
	cin>>n;
	int arr[25][25] = {0};
	int i = 0,j = 0;
	for(i = 0;i<n;i++)
	{
		arr[i][j] = 1;
	}
	
	for(i = 1,j = 1;i<n,j<n;i++,j++)
	{
		arr[i][j] = 1;
	}
	
	for (i = 2;i<n;i++)
	{
		for(j = 1;j<i;j++)
		{
			arr[i][j] = arr[i-1][j]+arr[i-1][j-1];
		}
	} 
	 
	for(i = 0;i<n;i++)
	{
		for(j = 0;j<=i;j++)
		{
			cout<<arr[i][j]<<" ";
		}
		puts("");
	 } 
	
	
	return 0;
}


#include<iostream>
using namespace std;
int main()
{
	int arr[6][6] ={0};
	int i = 0;
	for(i = 1;i<=5;i++)
	{
		int j =0;
		for(j = 1;j<=5;j++)
		{
			cin>>arr[i][j];
		}
		
	}
	
	int m = 0,n = 0;
	cin>>m>>n;
	
	for(i = 1;i<=5;i++)
	{
	    int temp = arr[m][i];
		arr[m][i] = arr[n][i];
		arr[n][i] = temp;	
	}
	
	for(i = 1;i<=5;i++)
	{
		int j = 0;
		for(j = 1;j<=5;j++)
        {
        	cout<<arr[i][j]<<" ";
		}
		puts("");
		
	}
	
	
	return 0;
}



#include<iostream>
using namespace std;
int main()
{
	int m = 0,n = 0;
	cin>>m>>n;
	int arr1[105][105] = {0};
	int i =0,j =0;
	for(i = 0;i<m;i++)
	{
		for(j = 0;j<n;j++)
		{
			cin>>arr1[i][j];
		}
	}
	
	int arr2[105][105] = {0};
	
	for(i = 0;i<m;i++)
	{
		for(j = 0;j<n;j++)
		{
			cin>>arr2[i][j];
		}
	}
	
	int num = 0;
	for(i = 0;i<m;i++)
	{
		for(j = 0;j<n;j++)
		{
			if(arr1[i][j] == arr2[i][j])
			{
				num++;
			}
		}
	}
	
	double r = num*1.0/(m*n)*100;
	
	printf("%.2lf",r);
	
	return 0;
}



#include<iostream>
using namespace std;
int main()
{
	int n = 0,m = 0;
	cin>>n>>m;
	int arrA[200][200] = {0},arrB[200][200] = {0};
	int i = 0,j = 0;
	for(i = 0;i<n;i++)
	{
		for(j = 0;j<m;j++)
		{
			cin>>arrA[i][j];
			
		}
	}
	
	for(i = 0;i<n;i++)
	{
		for(j =0;j<m;j++)
		{
			cin>>arrB[i][j];
		}
	}
	
	for(i = 0;i<n;i++)
	{
		for(j = 0;j<m;j++)
		{
			arrA[i][j]+=arrB[i][j];
		}
	}
	
	
	for(i = 0;i<n;i++)
	{
		for(j = 0;j<m;j++)
		{
			cout<<arrA[i][j]<<" ";
		}
		puts("");
	}
	
	return 0;
}



#include<iostream>
using namespace std;
int main()
{
	int n =0,m = 0;
	cin>>n>>m;
    int i =0,j =0;
    int arr[200][200] ={0};
    for(i =0;i<n;i++)
    {
    	for(j = 0;j<m;j++)
    	{
    		cin>>arr[i][j];
		}
	}
	
	for(i = 0;i<m;i++)
	{
		for(j =0;j<n;j++)
		{
			cout<<arr[j][i]<<" ";
		}
		puts("");
	}
	
	return 0;
}


#include<iostream>
using namespace std;
int main()
{
	int m = 0,n = 0;
	cin>>m>>n;
	int i =0,j = 0;
	int arr[200][200] = {0};
	for(i = 0;i<m;i++)
	{
		for(j = 0;j<n;j++)
		{
			cin>>arr[i][j];
		}
	}
	
	int sum = 0;
	for(i = 0;i<m;i++)
	{
		sum+=arr[i][0];
	}
	
	for(i = 0;i<m;i++)
	{
		sum+=arr[i][n-1];
	}
	
	for(i = 0;i<n;i++)
	{
		sum+=arr[0][i];
	}
	
	for(i = 0;i<n;i++)
	{
		sum+=arr[n-1][i];
	}
	
	sum = sum-arr[0][0]-arr[n-1][n-1]-arr[0][n-1]-arr[n-1][0];
	
	cout<<sum;
	
	return 0;
}


#include<iostream>
using namespace std;
int main()
{
	int m = 0,n = 0,i = 0,j =0;
	
	cin>>m>>n;
	
	int arr[200][200] = {0};
	int sum =0;
	for(i = 0;i<m;i++)
	{
		for(j = 0;j<n;j++)
		{
			cin>>arr[i][j];
			if(i==0||i==m-1||j==0||j==n-1)
			{
				sum+=arr[i][j];
			}
		}
	}
	
	cout<<sum;
	
	return 0;
}


#include<iostream>
using namespace std;
#include<cmath>
#include<cstring>
int main()
{
	int n = 0,m = 0;
	cin>>n>>m;
	int arr1[105][105] = {0};
	int i =0,j = 0;
	for(i = 0;i<n;i++)
	{
		for(j =0 ;j<m;j++)
		{
			cin>>arr1[i][j];
		}
	}
	int arr2[105][105];
	memcpy(arr2,arr1,sizeof(arr1));
	
	for(i = 1;i<n-1;i++)
	{
		for(j = 1;j<m-1;j++)
		{
			double r = (arr1[i][j]+arr1[i-1][j]+arr1[i][j+1]+arr1[i][j-1]+arr1[i+1][j])*1.0/5;
		    if(r-(int)r>0.5)
		    {
		    	r = ceil(r);
			}
			else
			{
				r = (int)r;
			}
			
			arr2[i][j] = (int)r;
		}
	}
	
	for(i = 0;i<n;i++)
	{
		for(j =0;j<m;j++)
		{
			cout<<arr2[i][j]<<" ";
		}
		puts("");
	}
	
	
	return 0;
}



#include<iostream>
using namespace std;
#include<cstring>
#include<cmath>
int main()
{
	int m = 0,n = 0;
	cin>>n>>m;
	int arr1[105][105] = {0};
	int arr2[105][105] = {0};
	int i = 0,j = 0;
	for(i = 0;i<n;i++)
	{
		for(j = 0;j<m;j++)
		{
			cin>>arr1[i][j];
		}
	}
	
	memcpy(arr2,arr1,sizeof(arr1));
	
	for(i = 1;i<n-1;i++)
	{
		for(j = 1;j<m-1;j++)
		{
			arr2[i][j] = (int)((arr1[i-1][j]+arr1[i+1][j]+arr1[i][j+1]+arr1[i][j-1]+arr1[i][j])/5.0+0.5);
		}
	}
    
    for(i = 0;i<n;i++)
    {
    	for(j = 0;j<m;j++)
    	{
    		cout<<arr2[i][j]<<" ";
		}
		puts("");
	}
    
	
	return 0;
}



#include<iostream>
using namespace std;
int main()
{
	
	
	
	return 0;
}










































