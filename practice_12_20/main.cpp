#include<iostream> 
using namespace std;
void get(int a,char c,int b)
{
	switch(c)
	{
		case '+':
			{
				cout<<a+b;
				break;
			}
		case '-':
			{
				cout<<a-b;
				break;
			}
		case '*':
			{
				cout<<a*b;
				break;
			}
		case '/':
			{
				cout<<a/b;
				break;
			}
		case '%':
			{
				cout<<a%b;
				break;
			}
	}
	
}
int main()
{
	int a = 0,b = 0;
	char c  = 0;
	cin>>a>>c>>b;
	get(a,c,b);
	return 0;
}




#include<iostream>
using namespace std;
#include<algorithm>
int get(int x,int y,int z)
{
	int arr[3] = {x,y,z};
	int size = sizeof(arr)/sizeof(arr[0]);
	sort(arr,arr+size);
	return arr[2];
	
	
}

int main()
{
	int a,b,c;
	cin>>a>>b>>c;
    double m =0;
    m = get(a,b,c)*1.0/(get(a+b,b,c)*get(a,b,b+c));
	printf("%.3lf",m);
	
	return 0;
}






#include<iostream>
using namespace std;

int 

int main()
{
	int a,b,c;
	cin>>a>>b>>c;
	double m = 0;
	m = max(a,b,c)/(max(a+b,b,c)+max(a,b,b+c));
	printf("%.3lf",m);
	
	return 0;
}


