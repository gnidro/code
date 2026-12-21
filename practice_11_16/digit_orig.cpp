#include<iostream>
using namespace std;
#include<cmath>
typedef long double ld;
typedef long long ll;
int main()
{
	ll n = 0;
	ld s = 0;
	cin>>s>>n;
	if(n==0)
	{
		cout<<'.';
	}
	else if(n<0)
	{
		cout<< (ll)s%pow(10,-n);
		
	}
	else
	{
		int i =0;
		for(i = 0;i<n;i++)
		{
			s*=10;
		}
		cout<<(ll)s%10;
		
		
	}
	
	
	return 0;
}
