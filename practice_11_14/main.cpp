#include<iostream>
using namespace std;
int main()
{
	int p1 = 0,p2 =0,p3 = 0;
	string s = 0;
	cin>>p1>>p2>>p3;
	cin>>s;
	int i =0;
	for(i = 0;i<sizeof(s);i++)
	{
		int j =0;
		if(s[i]=='-')
		{
			if(s[i+1]-s[i-1]==1)
			{
				s[i] = '0';
				for(j = 0;j<sizeof(s);j++)
				{
					if(s[j]=='0')
					{
						continue;
					}
					cout<<s[j];
				}
			}
			
			else if(s[i+1]<s[i-1])
			{
				for(j = 0;j<sizeof(s);j++)
				{
					cout<<s[j];
				}
			}
			
			else
			{
				if(p3==1)
				{
					if(p1==1)
					{
						int z = s[i+1]-s[i-1];
						for(j = 0;j<i;j++)
						{
							cout<<s[j];
						}
						for()
					}
				}
				
			}
		}
		
	}
	
	return 0;
}


#include<iostream>
#include<algorithm>
using namespace std;
string s;
	string ret;
	int p1,p2,p3,n;
int isgit(int ch)
{
	if(ch>='0'&&ch<='9')
	{
		return 1;
	}
	return 0;
}

int islet(int ch)
{
	if(ch>='a'&&ch<='z')
	{
		return 1;
	}
	return 0;
}


void add(char left,char right)
{
	string t;
	for(int i = left+1;i<right;i++)
	{
		char ch = i;
		if(p1==2&&islet(ch))
		ch-=32;
		if(p1==3)
		ch = '*';
		for(int j = 0;j<p2;j++)
		{
			t+=ch;
		}
		
	}
	if(p3==2)
	{
		reverse(t.begin(),t.end());
	}
	
	ret+=t;
}

int main()
{
	cin>>p1>>p2>>p3;
	cin>>s;
	n = s.size();
	int i = 0;
	for(i = 0;i<n;i++)
	{
		if(s[i]!='-'||i==0||i==n-1)
		{
			ret+=s[i];
		}
		else
		{
			int left = s[i-1],right = s[i+1];
			if((isgit(s[i-1])&&isgit(s[i+1])&&right>left)||(islet(s[i-1])&&islet(s[i+1])&&right>left))
			{
				add(left,right);
				
			}
			else
			{
				ret+=s[i];
			}
			
		}
		
	}
	cout<<ret;
	
	
	return 0;
}




#include<iostream>
#include<algorithm>
using namespace std;
int p1,p2,p3,n;
string s;
string ret;

bool isgit(char ch)
{
	return ch>='0'&&ch<='9';
}

bool islet(char ch)
{
	return ch>='a'&&ch<='z';
}

void add(char left,char right)
{
	string t;
	for(char i = left+1;i<right;i++)
	{
		char ch = i;
		if(p1==2&&islet(ch))
		ch-=32;
		if(p1==3)
		ch = '*';
		for(int j = 0;j<p2;j++)
		{
			t+=ch;
		}
		
	}
	if(p3==2)
	{
		reverse(t.begin(),t.end());
	}
	
	ret+=t;
	
}

int main()
{
	cin>>p1>>p2>>p3;
	cin>>s;
	n = s.size();
	for(int i = 0;i<n;i++)
	{
		char ch = s[i];
		if(ch!='-'||i==0||i==n-1)
		{
			ret+=ch;
		}
		else
		{
		
		char left = s[i-1],right = s[i+1];
		if((isgit(left)&&isgit(right)&&left<right)||(islet(left)&&islet(right)&&left<right))
		{
			add(left,right);
			
		}
		else
		{
			ret+=ch;
		}
	}
	}
	
	cout<<ret;
	return 0;
}




















































