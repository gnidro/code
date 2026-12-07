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
		scanf("%d",&arr[i]);
	}
	ll T = 0;
	scanf("%lld",&T);
	while(T--)
	{
		int num = 0;
		scanf("%d",&num);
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
		
		printf("%d\n",left+1);
	}
	
	
	
	return 0;
}
