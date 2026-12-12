#include<iostream>
using namespace std;
#include<cmath>
#include<cstdio>
int main()
{
	double a,b,c;
	cin>>a>>b>>c;
	if((a+b>c)&&(a+c>b)&&(b+c>a))
	{
		double m = (a+b+c)/2;
	    double s = sqrt(m*(m-a)*(m-b)*(m-c));
		printf("area=%.2lf",s); 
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
#include<cstdio>
int main()
{
	double a,b,c;
	cin>>a>>b>>c;
	if((a+b>c)&&(a+c>b)&&(b+c>a))
	{
		double m = (a+b+c)/2;
		double s = sqrt(m*(m-a)*(m-b)*(m-c));
		printf("area=%.2lf",s);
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
int main()
{
	int i = 0,j = 0;
	for(i = 100;i<1000;i++)
	{
		int tmp = 0,num = i;
	for( j = 0;j<3;j++)
	{	
		tmp += (int)pow(num%10,3);
		num/=10;
	}
	if(tmp == i)
	{
		cout<<i<<endl;
	}
    }
	
	return 0;
}





#include<iostream>
using namespace std;
#include<cmath>
int main()
{
	int i = 100;
	for(i = 100;i<1000;i++)
	{
		int j = 0,tmp = 0,num = i;
		for(j = 0;j<3;j++)
		{
			tmp += (int)pow(num%10,3);
			num/=10;
		}
		if(tmp == i)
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
	int n = 0;
	cin>>n;
	int i = 0;
	int x = 1,y = 1;
	double sum = 0;
	for(i = 1;i<=n;i++)
	{
		int tmp = x+y;
		sum+=tmp*1.0/y;
		x = y,y = tmp;
	}
	
	printf("%.6lf",sum);
	
	return 0;
}



#include<iostream>
using namespace std;
#include<cmath> 
int main()
{
	double num = 0;
	cin>>num;
	double x = num/2;
	while(abs(x-num/x)>=0.00001)
	{
		x = (x+num/x)/2;
	}
	
	printf("%.3lf",x);
	
	
	return 0;
}



#include<iostream>
using namespace std;
int main()
{
	int m = 0,n = 0;
	cin>>m>>n;
	int i = 0;
	double h = m,sum = 0;
	for(i = 0;i<n;i++)
	{
		sum+=h;
		h/=2;
		if(i<n-1)
		{
			sum+=h;
		}
	}
	
	printf("%.2lf %.2lf",h,sum);
	
	return 0;
	
}




#include<iostream>
using namespace std;
int main()
{
	int num = 0;
	cin>>num;
	int i = 0;
	for(i = 1;i<=num;i++)
	{
		int j = 0,sum = 0;
		for(j = 1;j<=i/2;j++)
		{
			if(i%j==0)
			{
				sum+=j;
			}
		}
		
		if(sum == i)
		{
			cout<<i<<" its factors are ";
			for(j = 1;j<=i/2;j++)
			{
				if(i%j==0)
				{
					cout<<j<<" ";
				}
			}
			puts("");
		}
	}
	
	return 0;
}




#include<iostream>
using namespace std;
int main()
{
	int n;
	cin>>n;
    int sum = 1,j = 1;
	for(int i = n-1;i>=1;i--)
	{
		j = (j+1)*2;
	}
	cout<<j;
	
	return 0;
}




#include<iostream>
using namespace std;
int main()
{
	int n = 0;
	cin>>n;
	int sum = 1;
	for(int i = n-1;i>=1;i--)
	{
		sum = (sum+1)*2;
	}
	
	cout<<sum;
	
	
	return 0;
}




#include<iostream>
using namespace std;
int main()
{
	int i = 0;
	cin>>i;
	int d = i/100000;
    double sum = 0;
	switch(d)
	{
		case 0:
			{
				sum = i*0.1;
			    break;
			}
		case 1:
		{
			sum = (i-100000)*0.075+100000*0.1;
		    break;
		 } 
		case 2:
			{
				sum = (100000)*0.075+100000*0.1+(i-200000)*0.05;
			    break;
			}
		case 4:
			{
				sum = (100000)*0.075+100000*0.1+(200000)*0.05+(i-400000)*0.03;
			    break;
			}
		case 6:
			{
				sum = (100000)*0.075+100000*0.1+(200000)*0.05+(200000)*0.03+(i-600000)*0.015;
			    break;
			}
		case 10:
			{
				sum+=(100000)*0.075+100000*0.1+(200000)*0.05+(200000)*0.03+(400000)*0.015+(i-1000000)*0.01;
			    break;
			}
	}
	
	cout<<(int)sum;
	
	
	return 0;
}





#include<iostream>
using namespace std;
int main()
{
	int i = 0,j = 0;
	int arr[50][50] = {0};
	int n =0;
	while(cin>>n&&n!=0)
	{
	    for(i = 0;i<n;i++)
	    {
	    	arr[i][0] = 1;
	    	arr[i][i] = 1;
		}
		
		for(i = 2;i<n;i++)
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
		
    }
	
	return 0;
}




#include<iostream>
using namespace std;
#include<cmath>
int main()
{
	int a,b,c;
	cin>>a>>b>>c;
	double s = 0,x1 = 0,x2 = 0;
	if(b*b-4*a*c>=0)
	{
		s = sqrt(b*b-4*a*c);
		x1 = (-b+s)/(2*a);
		x2 = (-b-s)/(2*a);
		if(x1<x2)
		{
			int tmp = x1;
			x1 = x2;
			x2 = tmp;
		}
		
		cout<<x1<<" "<<x2;
	}
	else
	{
		double m = 0,n =0;
		m = -b*1.0/(2*a);
		n = sqrt(-b*b+4*a*c)*1.0/(2*a);
		printf("%.2lf+%.2lfi %.2lf-%.2lfi",m,n,m,n);
		
	}

	
	
	return 0;
}




#include<iostream>
using namespace std;
int main()
{
	int p =0;
	double s = 0;
	while(cin>>s)
	{
		s*=10;
		int x = 0;
		for(x = 1;x<s/19;x++)
		{
			if((int)(s-x*19)%23==0&&(s-x*19)/23<x)
			{
				cout<<(s-x*19)/23<<endl;
			}
		}
	}
	
	
	return 0;
}



#include<iostream>
using namespace std;
#include<cctype>
int main()
{
	string s ;
	getline(cin,s);
	int i =0,ch = 0,dig = 0,sp = 0,o = 0;
	for(i = 0;i<s.size();i++)
	{
		if(isalpha(s[i]))
		{
			ch++;
		}
		else if(isdigit(s[i]))
		{
			dig++;
		}
		else if(isspace(s[i]))
		{
			sp++;
		}
		else
		{
			o++;
		}
		
	}
	
	cout<<ch<<" "<<dig<<" "<<sp<<" "<<o;
	
	return 0;
}





#include<iostream>
using namespace std;
int main()
{
	string s;
	getline(cin,s);
	int i = 0,ch = 0,dig = 0,sp = 0,o = 0;
	for(i = 0;i<s.size();i++)
	{
		if(isalpha(s[i]))
		{
			ch++;
		}
		else if(isdigit(s[i]))
		{
			dig++;
		}
		else if(isspace(s[i]))
		{
			sp++;
		}
		else
		{
			o++;
		}
	}
	
	cout<<ch<<" "<<dig<<" "<<sp<<" "<<o;
	
	
	return 0;
}





#include<iostream>
using namespace std;
#include<cstring>
int main()
{
	string s;
	getline(cin,s);
	for(int i = 0;i<s.size();i++)
	{
		if(isalpha(s[i]))
		{
			if(s[i]=='z')
			{
				s[i] = 'a';
				cout<<s[i];
			}
			else if(s[i]=='Z')
			{
				s[i] = 'A'; 
				cout<<s[i];
			}
			else
			{
				s[i]+=1;
				cout<<s[i];
			}
			
		}
		else
		{
			cout<<s[i];
		}
	}
	
	return 0;
}





#include<iostream>
using namespace std;
int main()
{
	int n = 0;
	cin>>n;
	printf("oct:%o\n",n);
	printf("hex:%x\n",n);
	printf("dec:%d\n",n);
	
	
	return 0;
	
}




#include<iostream>
using namespace std;
int main()
{
	cout<<"1234D=1234D"<<endl;
	cout<<"1234O=668D"<<endl;
	cout<<"1234H=4660D"<<endl;
	
	return 0;
}






#include<iostream>
using namespace std;
#include<cmath>
int main()
{
	int a = 0,n = 0;
	cin>>a>>n;
	int i = 0,sum = 0,num = 0;
	for(i = 0;i<n;i++)
	{
		num = a+num*10;
		sum+=num;
	}
	
	cout<<sum;
	
	
	return 0;
}





#include<iostream> 
using namespace std;
int main()
{
	string s;
	while(cin>>s)
	{
		int i =0;
		for(i = 0;i<2;i++)
		{
			int j = 0;
			for(j = 0;j<2-i;j++)
			{
				if(s[j]>s[j+1])
				{
					char tmp = s[j];
					s[j] = s[j+1];
					s[j+1] = tmp;
				}
			}
		}
		
		cout<<s[0]<<" "<<s[1]<<" "<<s[2]<<endl;
	}
	
	
	return 0;
}






#include<iostream> 
using namespace std;
int main()
{
	int n = 0;
	cin>>n;
	int i = 0,num = 0;
	for(i = 1;i<=n;i++)
	{
		if(i%3==2&&i%5==3&&i%7==2)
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
		int num =0,sum = 0;
		if(a%2==0)
		{
			num = (a+2)/2;
		}
		else
		{
			num = (a+1)/2;
		}
		
		if(b%2==0)
		{
			sum = (b+2)/2;
		}
		else
		{
			sum = (b+1)/2;
		}
		
		cout<<sum-num+1<<endl;
	}
	
	return 0;
}




#include<iostream> 
using namespace std;
int main()
{
	int n = 0;
	cin>>n;
	int i = 0,j = 0;
	for(i = 0;i<n;i++)
	{
		for(j = 0;j<n-1-i;j++)
		{
			cout<<' ';
		}
		for(j = 1;j<=i+1;j++)
		{
			cout<<j;
		}
		for(j = i;j>=1;j--)
		{
			cout<<j;
		}
		puts("");
	}
	
	for(i = 0;i<n-1;i++)
	{
		for(j = 0;j<=i;j++)
		{
			cout<<' ';
		}
		for(j = 1;j<n-i;j++)
		{
			cout<<j;
		}
		for(j = n-i-2;j>=1;j--)
		{
			cout<<j;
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
	long long sum = 0;
	for(int i = 1;i<=n;i++)
	{
		long long j = 0,num = 1;
		for(j =1;j<=i;j++)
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
int main()
{
	int n = 0;
	cin>>n;
	int i = 0;
	long long sum = 0;
	for(i = 1;i<=n;i++)
	{
		int j = 0;
		long long num =1;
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
	double x = 0;
	cin>>x;
	double a = x/2;
	int tmp = 0;
	while(abs(a-x/a)>=0.00001)
	{
		a = (x/a+a)/2;
	}
	
	printf("%.3lf",tmp);
	return 0;
}



#include<iostream>
using namespace std;
int main()
{
	int i = 100,sum = 0;
	for(;i<200;i++)
	{
		int flag = 1;
		for(int j = 2;j<=i/2;j++)
		{
			if(i%j==0)
			{
				flag=0;
			}
		}
		
		if(flag)
		{
			sum++;
		}
	}
	cout<<sum<<endl;
	for(i = 100;i<200;i++)
	{
		int flag = 1;
		for(int j = 2;j<=i/2;j++)
		{
			if(i%j==0)
			{
				flag=0;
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
int main()
{
	int n = 0;
	while(cin>>n&&n!=0)
	{
		int i = 0,arr[50] ={0,1,2,3};
		for(i = 4;i<=n;i++)
		{
			arr[i] = arr[i-1]+arr[i-3];
		}
		cout<<arr[n]<<endl;
		
	}
	
	return 0;
}




#include<iostream>
using namespace std;
int main()
{
	int m = 0,n = 0;
	cin>>m>>n;
	int a = m,b = n;
	while(b)
	{
		int tmp = b;
		b = a%b;
		a = tmp;
	}
	
	int sum = m*n/a;
	cout<<a<<" "<<sum;
	
	
	
	return 0;
}

