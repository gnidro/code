#include<iostream>
using namespace std;
char ch;
int git,cht,space,other;
int main()
{
	
	while((ch = getchar())!=EOF&&ch!='\n')
	{
		if(ch>='0'&&ch<='9')
		{
			git++;
		}
		else if((ch>='a'&&ch<='z')||(ch>='A'&&ch<='Z'))
		{
			cht++;
		}
		else if(ch==' ')
		{
			space++;
		}
		else
		{
			other++;
		}
		
	}
	cout<<cht<<" "<<git<<" "<<space<<" "<<other;
	
	
	return 0;
}



#include<iostream>
using namespace std;
char ch;
int main()
{
	while((ch = getchar())!=EOF&&ch!='\n')
	{
		if((ch>='a'&&ch<='y')||(ch>='A'&&ch<='Y'))
		{
			cout<<(char)(ch+1);
		}
		
		else if(ch=='z')
		{
			cout<< 'a';
		}
		else if(ch == 'Z')
		{
			cout<< 'A';
		}
		else
		{
			cout<<(char)ch;
		}
		
	}
	
	
	return 0;
}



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
		else if(num%R>=10)
		{
			sum[i] = (char)('A'+num%R-10);
		}
		else
		{
			sum[i] = (char)('0'+num%R);
		}
		num/=R;
		i++;
	}
	int j =0;
	for(j = i-1;j>=0;j--)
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



#include<iostream>
using namespace std;
#include<cmath>
int main()
{
	int a =0,n = 0;
	cin>>a>>n;
	int i =0;
	int sum = 0;
	int num =0;
	for(i = 0;i<n;i++)
	{
	   num = num*10+a;
	   sum+=num;
	}
	
	cout<<sum<<endl;
	return 0;
}



#include<iostream>
using namespace std;
char a,b,c;
int main()
{
	while(cin>>a>>b>>c)
	{
		char s[3];
		s[0] = a;
		s[1] =b;
		s[2] = c;
		int i = 0;
		for(i = 0;i<2;i++)
		{
			int j = 0;
			for(j = 0;j<2-i;j++)
			{
				if(s[j]>s[j+1])
				{
					char temp = s[j+1];
					s[j+1] = s[j];
					s[j] = temp;
				}
			}
		}
		for(i = 0;i<3;i++)
		{
			cout<<s[i]<<" ";
		}
	   puts("");
		
		
	}
	
	
	return 0;
}




#include<iostream>
using namespace std;
int main()
{
	int N=  0;
	cin>>N;
	int i =0,num = 0;
	for(i = 1;i<N;i++)
	{
		if((i%3==2)&&(i%5==3)&&(i%7==2))
		{
			num = i;
			
		}
		
	}
	
	cout<<num;
	
	return 0;
}



#include<iostream>
using namespace std;
int main()
{
	int a = 0,b = 0;
	while(cin>>a>>b)
    {
		int m = 0,n =0;
	if(a==1)
	{
		if(b%2==0)
		{
			 n = (b+2)/2;
		}
		else
		{
			n = (b+1)/2;
		}
		cout<<n;
		
	}
	else
	{
		if(a%2==0)
		{
			m = (a+2)/2;

		}
		else
		{
			m = (a+1)/2;
		}
		if(b%2==0)
		{
			n = (b+2)/2;
			
			
		}
		else
		{
			n = (b+1)/2;
		}
		cout<<n-m+1;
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
	int n =0;
	cin>>n;
	int i = 0;
	for(i= 0;i<n;i++)
	{
		int j = 0;
		for(j = n-1-i;j>0;j--)
		{
			cout<<" ";		
		}
		for(j = 1;j<=i+1;j++)
		{
			cout<<j;
		}
		for(j = i;j>0;j--)
		{
			cout<<j;
		}
		puts("");
	}
	
	for(i = n-1;i>0;i--)
	{
		int j =0;
		for(j = 0;j<n-i;j++)
		{
			cout<<" ";
		}
		for(j = 1;j<=i;j++)
		{
			cout<<j;
		}
		for(j = i-1;j>0;j--)
		{
			cout<<j;
		}
		puts("");
		
	}
	return 0;
}






#include<iostream>
using namespace std;
int  get(int M,int N)
{
	if(M==0)
	{
		return 1;
	}
	if(N==1)
	{
		return 1;
	}
	
	if(M<N)
	{
		return get(M,M);
	}
	else
	{
		return get(M-N,N)+get(M,N-1);
	}
	
}

int main()
{
	int M = 0,N = 0;
	int t = 0;
	cin>>t;
	while(t--)
	{
		cin>>M>>N;
		cout<<get(M,N)<<endl;
		
		
	}
	
	
	return 0;
}


#include<stdio.h>
int f(int a,int b){
	if(a==0){
		return 1;
	}
	if(b==1){
		return 1;
	}
	if(a<b){
		return f(a,a);
	}
	else{
	return f(a-b,b)+f(a,b-1); 
	}
	
}
int main(){
	int M,N;
	int t;
	scanf("%d",&t);
	while(t--){
		scanf("%d %d",&M,&N);
		printf("%d\n",f(M,N));
	}
	
	
	
	
	return 0;
}



#include<iostream>
using namespace std;
typedef long long ll;
int main()
{
	ll n =0,sum = 0;
	cin>>n;
	for(ll i =1;i<=n;i++)
	{
		ll j =0;
		ll num = 1;
		for(j = 1;j<=i;j++)
		{
			num*=j;
			
			
		}
		sum+=num;
	}
	
	cout<<sum;
	
	
	return 0;
}



#include<iostream>
using namespace std;
#include<cmath>
int main()
{
	double x =0;
	cin>> x;
	if(x==0)
	{
		cout<<0;
	}
	double x1 = x/2,x2 = 0;
	x2 = (x1+x/x1)/2;
	while(abs(x2-x1)>=0.00001)
	{
		x1 = x2;
		x2 = (x1+x/x1)/2;
	}
	cout<<x2;
	
	
	return 0;
}


#include<iostream>
using namespace std;
int main()
{
	int i =0,num = 0;
	for(i =100;i<=200;i++)
	{
		int flag= 1; 
		int j =0;
		for(j = 2;j<=i/2;j++)
		{
			if(i%j==0)
			{
				flag = 0;
				break;
			}
			
		}
		if(flag)
		{
			num++;
		}
		
	}
	cout<<num<<endl;
	for(i =100;i<=200;i++)
	{
		int flag= 1; 
		int j =0;
		for(j = 2;j<=i/2;j++)
		{
			if(i%j==0)
			{
				flag = 0;
				break;
			}
			
		}
		if(flag)
		{
			cout<<i<<" ";
		}
		
	}
	
	return 0;
}


#include<iostream>
using namespace std;

int get(int n)
{
	if(n==1)
	{
		return 1;
	}
	if(n==2)
	{
		return 2;
	}
	if(n==3)
	{
		return 3;
	}
	
	
	return get(n-1)+get(n-3);
}

int main()
{
	int n =0;
	while(cin>>n&&n!=0)
	{
		cout<<get(n)<<endl;
	}
	
	
	return 0;
}



#include<iostream>
using namespace std;
typedef long long ll;
int main()
{
	ll m = 0,n =0;
	cin>>m>>n;
	ll num = 0,max = 0;
	ll M = m,N = n;
	while(N)
	{
		num = M%N;
		M = N;
		N = num;
	}
	
	num = M;
	
	max = m*n/num;
	cout<<num<<" "<<max;
	
	
	return 0;
}


#include<iostream>
using namespace std;

int get(int n)
{
	if(n==0)
	{
		return 2;
	}
	if(n==1)
	{
		return 3;
	}
	return get(n-1)+get(n-2);
}

int main()
{
	int T = 0;
	cin>>T;
	while(T--)
	{
		int n = 0;
		cin>>n;
		cout<<get(n)<<endl;
		
		
		
	}
	
	
	
	return 0;
}
	


#include<iostream>
using namespace std;

void get(int n,int m)
{
	int i =0,num = 0;
	for(i = n;i<=m;i++)
	{
		int j =0,flag = 1;
		for(j = 2;j<=i/2;j++)
		{
			if(i%j==0)
			{
				flag = 0;
				break;
			}
		}
		if(flag)
		{
			num++;
		}
	}
	cout<<num<<endl;
	
}

int main()
{
	int n = 0,m = 0;
	cin>>n>>m;
	get(n,m);
	
	
	return 0;
}


#include<iostream>
using namespace std;
int main()
{
	int a,b,c;
	cin>>a>>b>>c;
	if(a+b>c&&a+c>b&&b+c>a)
	{
		if(a*a+b*b<c*c)
		{
			cout<<"¶Û½Ç"<<endl;
		}
		else if(a*a+b*b==c*c)
		{
			cout<<"Ö±½Ç"<<endl;
		}
		else
		{
			cout<<"Èñ½Ç"<<endl; 
		}
		
	}
	
	else
	{
		cout<<"error input";
	}
	
	
	return 0;
}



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
		
		cout<< abs((ll)s%(int)pow(10,-n));
		
	}
	else
	{
		int i =0;
		for(i = 0;i<n;i++)
		{
			s*=10;
		}
		cout<<abs((ll)s%10);
		
		
	}
	
	
	return 0;
}



















































