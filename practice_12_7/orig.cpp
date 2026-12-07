#include<iostream>
using namespace std;
typedef long long ll;
ll arr[100005];
int main()
{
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
			if(num>arr[tmp])
			{
				left = tmp+1;
			}
			else if(num<arr[tmp])
			{
				right = tmp-1;
			}
			else
			{
				ch = tmp;
				right = tmp-1;
				left = 0;
			}
		}
		cout<<ch<<endl;
	}
	return 0;
}
