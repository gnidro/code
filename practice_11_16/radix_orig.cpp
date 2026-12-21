#include<iostream>
using namespace std;

void get(int num,char sum[],int R)
{
	int i =0;
	while(num)
	{
		if(num<0)
		{
			cout<<"-";
			num = -num;
		}
		
		if(num%R==0)
		{
			sum[i] = '0';
		}
		else if(num%R>10)
		{
			sum[i] = (char)('A'+num%R-10);
		}
		else
		{
			sum[i] = (char)(num%R);
		}
		num/=R;
		i++;
	}
	int j =0;
	for(j = i;j>=0;j--)
	{
		cout<<sum[j];
	}
	puts("");

}

int main()
{
	int num = 0;
	char sum [100];
	cin>>num;
	get(num,sum,8);
	get(num,sum,16);
	cout<<num;
	return 0;
}
