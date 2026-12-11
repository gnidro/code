#include<iostream>
using namespace std;
typedef long long ll;

int get_k(int arr[][],int  n,int m,int x,int y,int k)
{
	int i =1,j = 1,z = 0;
	ll sum = 0,num = 0;
	while(x<n&&y<m)
	{
		if(x==n-1)
		{
			for(z = y;z<m-1;z++)
			{
				if(arr[x][z]<arr[x][z+j]&&num<k)
				{
					num++;
				}
			}
			if(num==k)
			{
				sum++;
			}
			return sum%1000000007;
		 }
		else if(y==m-1)
		 {
		 	for(z = x;z<n-1;z++)
			{
				if(arr[z][y]<arr[z+i][y]&&num<k)
				{
					num++;
				}
			}
			if(num==k)
			{
				sum++;
			}
		 	return sum%1000000007;
		 }
		else
		{
			return get_k(arr,n,m,x+1,y,k)+get_k(arr,n,m,x,y+1,k);

		}

	}


}

int main()
{
	int n =0,m = 0;
    int  k = 0;
	cin>>n>>m>>k;
	int arr[55][55] = {0};
	int i =0,j = 0;
	for(i = 0;i<n;i++)
	{
		for(j = 0;j<m;j++)
		{
			cin>>arr[i][j];
		}
	}

    k = get_k(arr,n,m,0,0,k);
	cout<<k;




	return 0;
}
