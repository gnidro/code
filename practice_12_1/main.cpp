#include<iostream>
using namespace std;
#include<string>
int main()
{
	string s;
	while(cin>>s)
	{
		int num = s.size();
		int left = 0,right = num-1;
		while(left<right)
		{
			char tmp = s[left];
			s[left] = s[right];
			s[right] = tmp;
			left++,right--;
		}
		
		for(int i = 0;i<num;i++)
		{
			cout<<s[i];
		}
		puts("");
	}
	
	return 0;
}



#include<iostream>
using namespace std;
#include<string>
#include<algorithm>
int main()
{
	string s ;
	cin>>s;
	string tmp = s;
	reverse(s.begin(),s.end());
	if(tmp == s)
	{
		cout<<"yes";
	}
	else
	{
		cout<<"no";
	}
	
	
	return 0;
}



#include<iostream>
using namespace std;
#include<string>
int main()
{
	string s;
	getline(cin,s);
	int num  = 0;
	for(auto e:s)
	{
		if(e=='a'||e=='d'||e=='g'||e=='j'||e=='m'||e=='p'||e=='t'||e=='w'||e==' ')
		{
			num++;
		}
		else if(e=='b'||e=='e'||e=='h'||e=='k'||e=='n'||e=='q'||e=='u'||e=='x')
		{
			num+=2;
		}
		else if(e=='c'||e=='f'||e=='i'||e=='l'||e=='o'||e=='r'||e=='v'||e=='y')
		{
			num+=3;
		}
		else
		{
			num+=4;
		}
	}
	
	cout<<num<<endl;
	
	return 0;
}



#include<iostream>
using namespace std;
int main()
{
	string s;
	getline(cin,s);
	int num = 0;
	char str[] = {1,2,3,1,2,3,1,2,3,1,2,3,1,2,3,1,2,3,4,1,2,3,1,2,3,4};
	for(auto e:s)
	{
		if(e==' ')
		{
			num++;
		}
		else
		{
			num+=str[e-'a'];
		}
	}
	
	cout<<num;
	return 0;
}



#include<iostream>
#include<string>
using namespace std;
int main()
{
	int i = 0;
	cin>>i;
	while(i--)
	{
		string str,tmp;
		cin>>str;
		tmp = str;
		if(str=="a"||str=="b"||str=="c")
		{
			int n1 = 0,n2=0,num = 0;
			cin>>n1>>n2;
			if(str=="a")
			{
				str = "+";
				num=n1+n2;
			}
			else if(str=="b")
			{
				str = "-";
				num = n1-n2;
			}
			else
			{
				str = "*";
				num = n1*n2;
			}
			string sum =0;
			sum = to_string(n1)+to_string(n2)+str+"1"+to_string(num);
			cout<<n1<<str<<n2<<'='<<num<<endl;
			cout<<sum.size()<<endl;
		}
		else
		{
			int n1 = 0,n2 =0;
			n1 = stoi(tmp);
			cin>>n2;
			int num = 0;
			if(str=="+")
			{
				num = n1+n2;
			}
			else if(str =="-")
			{
				num = n1-n2;
			}
			else
			{
				num = n1*n2;
			}
			string sum = to_string(n1)+to_string(n2)+str+"1"+to_string(num);
			cout<<n1<<str<<n2<<'='<<num<<endl;
			cout<<sum.size()<<endl;
		}
	}
	
	
	
	return 0;
}




























































































































































