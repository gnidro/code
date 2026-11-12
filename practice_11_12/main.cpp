#include<iostream>

using namespace std;

#include<cmath>
int main()
{
	int n = 0;
	cin>>n;
	int i =0;
	for(i = n;i>=0;i--)
	{
		int a = 0;
		cin>>a;
		if(a==0)
		{
			contnue;
		}
		if(a<0)
		{
			cout<<"-";
		}
		if(a>0&&i!=n)
		{
			cout<<"+";
		}
		a = abs(a);
		
		if(a!=1&&a!=0)
		{
			cout<<a;
			
		}
		
		if(i==0&&a==1)
		{
			cout<<a;
		}
		if(i==1)
		{
			cout<<"x";
		}
		if(i>1)
		{
			cout<<"x^"<<i;
		}
		
	}
	
	return 0;
}



#include<iostream>
using namespace std;
#include<cmath>
int main()
{
	int n =0;
	cin>>n;
	for(int i = n;i>=0;i--)
	{
		int a = 0;
		cin>>a;
		if(a==0)
		{
			continue;
		}
		if(a<0)
		{
			cout<<"-";
		}
		else
		{
			if(i!=n)
			cout<<"+";
		}
		a = abs(a);
		
		if(a!=1)
		{
			cout<<a;
		}
		if(a==1&&i==0)
		{
			cout<<a;
		}
		
		if(i==1)
		{
			cout<<"x";
		}
		if(i>1)
		{
			cout<<"x^"<<i;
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
	int N[100][100] = {0};
	int x = 1,y = 1,i = 1;
	int m = 0;
	int dx[] = {0,1,0,-1};
	int dy[] = {1,0,-1,0};
	while(i<=n*n)
	{
		
		N[x][y] = i;
		int a = x+dx[m],b = y+ dy[m];
		
		if(a<1||b<1||a>n||b>n||N[a][b])
		{
			m = (m+1)%4;
			a = x+dx[m],b = y+dy[m];
			
		}
		x = a,y = b;
        i++;
	}
	
	for(i = 1;i<=n;i++)
	{
		int j =0;
		for(j = 1;j<=n;j++)
		{
			printf("%3d",N[i][j]);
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
	const int N = 100;
	int arr[N][N];
	int x = 1,y = 1;
	int dx[] = {0,1,0,-1};
	int dy[] = {1,0,-1,0};
	int m =0;
	int i = 1;
	while(i<=n*n)
	{
		arr[x][y] = i;
		int a = x+dx[m],b = y+dy[m];
		if(a<1||b<1||a>n||b>n||arr[a][b])
		{
			m = (m+1)%4;
			a = x+dx[m],b = y+dy[m];
		}
		
		x = a,y = b;
		i++;
		
		
	}
	
	for(i = 1;i<=n;i++)
	{
		int j = 0;
		for(j = 1;j<=n;j++)
		{
			printf("%3d",arr[i][j]);
		
			
		}
		puts("");
	}
	
	
	return 0;
}


































