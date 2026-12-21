#include<iostream>
using namespace std;
int main()
{
	int n = 0;
	cin>>n;
	int i = 0;
	int arr[50][50] = {0};
	for(i = 0;i<n;i++)
	{
		arr[i][0] = 1;
	}
	
	for(i = 0;i<n;i++)
	{
		arr[i][i] = 1;
		
	}
	
	for(i=2;i<n;i++)
	{
		int j = 0;
		for(j = 1;j<i+1;j++)
		{
			arr[i][j] = arr[i-1][j]+arr[i-1][j-1];
		}
	}
	
	for(i = 0;i<n;i++)
	{
		int j = 0;
		for(j = 0;j<i+1;j++)
		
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
	int n = 0;
	cin>>n;
	int arr[20][20];
	int i = 0,j = 0;
	for(i = 0;i<n;i++)
	{
		for(j = 0;j<n;j++)
		{
			cin>>arr[i][j];
		}
	}
	
	int num = 0;
	for(i = 0;i<n;i++)
	{
		for(j = 0;j<i+1;j++)
		{
			num+=arr[i][j];
		}
	}
	
	cout<<num;
	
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
		for(j =0;j<n;j++)
		{
			int d = min({j-0,n-1-j,i-0,n-1-i});
			if(d%2==0)
			{
				cout<<'*';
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
#include<cmath>
int main()
{
	int m = 0,n = 0;
	int i = 0,j = 0;
	int arr[200][200] = {0};
	
	while(cin>>m>>n)
	{
	for(i = 0;i<m;i++)
	{
		for(j =0;j<n;j++)
		{
			cin>>arr[i][j];
		}
	}
	
	int max = abs(arr[0][0]);
	
	for(i = 0;i<m;i++)
	{
		for(j = 0;j<n;j++)
		{
			if(abs(arr[i][j])>max)
			{
				max = abs(arr[i][j]);
			}
		}
	}
	
	int flag=1;
	for(i = 0;i<m;i++)
	{
		for(j = 0;j<n;j++)
		{
			if(abs(arr[i][j])==max)
			{
				flag =0;
				cout<<i+1<<" "<<j+1<<" "<<arr[i][j]<<endl;
				break;
			}
		}
		if(flag==0)
		{
			break;
		}
	}

}
	return 0;
}



#include<iostream>
using namespace std;
#include<cstdio>
int arr[1050][1050];
int main()
{
	int n =0,m = 0;
	cin>>n>>m;
	int i = 0,j =0;
	for(i = 0;i<m;i++)
	{
		for(j = 0;j<n;j++)
		{
			cin>>arr[i][j];
		}
	}
	
	int sum = 0;
	for(i = 0;i<n;i++)
	{
		int max = 0;
		for(j = 0;j<m;j++)
		{
			if(arr[j][i]>max)
			{
				max = arr[j][i];
			}
			
		}
		sum+=max;
	}
	
	double ave = sum*1.0/n;
	
	printf("%.2lf",ave);
	return 0;
}



#include<iostream>
using namespace std;

struct y_m_d
{
	int year;
	int month;
	int day;
};

int days(struct y_m_d date)
{
	int sum =0;
     switch(date.month )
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
				if((date.year%4==0&&date.year %100!=0)||date.year %400==0)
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
				sum+=date.day ;
			}
	 }
	
	return sum;
}




#include<iostream>
using namespace std;
int arr[1050][1050];
int main()
{
	int n = 0,m = 0;
	cin>>m>>n;
	int i =0,j =0;
	for(i = 0;i<m;i++)
	{
		for(j = 0;j<n;j++)
		{
			cin>>arr[i][j];
		}
	}
	
	int sum = 0;
	
	for(i = 0;i<n;i++)
	{
		int max = 0;
		for(j = 0;j<m;j++)
		{
			if(arr[j][i]>max)
			{
				max = arr[j][i];
			}
		}
		
		sum+=max;
		
	}
	
	double ave = sum*1.0/n;
	printf("%.2lf",ave);
	
	
	return 0;
}





















































