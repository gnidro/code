#include<iostream>
using namespace std;
#include<cstring>
int main()
{
	string s;
	getline(cin,s);
	int i = 0;
	int num = 0;
	for(i = 0;i<s.size();i++)
	{
		if((s[i]>='0'&&s[i]<='9')||(s[i]>='a'&&s[i]<='z')||(s[i]>='A'&&s[i]<='Z'))
		{
			num++;
		}
	}
	
	cout<<num;
	return 0;
 } 


#include<iostream>
using namespace std;
#include<cstring>
#include<cctype>
int main()
{
	string s;
	getline(cin,s);
	int num = 0;
	for(char a : s)
	{
		if(isspace(a))
		{
			continue;
		}
		else
		{
			num++;
		}
	}
	
	cout<<num;
	
	return 0;
}



#include<iostream>
using namespace std;
#include<string>
#include<cctype>
int main()
{
	string s;
	getline(cin,s);
	int num = 0;
	
	for(string::iterator its = s.begin();its!=s.end();its++)
	{
		if(isspace(*its))
		{
			continue;
		}
		else
		{
			num++;
		}
	}
	
	cout<<num;
	
	
	return 0;
}


#include<iostream>
using namespace std;
#include<string>
#include<cctype>
int main()
{
	string s;
	getline(cin,s);
	int num = 0;
	for(auto its = s.begin();its!=s.end();its++)
	{
		if(isspace(*its))
		{
			continue;
		}
		else
		{
			num++;
		}
	}
	
	cout<<num;
	
	return 0;
}


#include<iostream>
using namespace std;
#include<string>
int main()
{
	int N = 0;
	cin>>N;
	while(N--)
	{
		string p1,p2;
		cin>>p1>>p2;
		if((p1=="Rock"&&p2=="Scissors")||(p1=="Scissors"&&p2=="Paper")||(p1=="Paper"&&p2=="Rock"))
		{
			cout<<"Player1"<<endl;
		}
		else if((p1=="Rock"&&p2=="Paper")||(p1=="Scissors"&&p2=="Rock")||(p1=="Paper"&&p2=="Scissors"))
		{
			cout<<"Player2"<<endl;
		}
		else
		{
			cout<<"Tie"<<endl;
		}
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
	for(auto its = s.begin();its!=s.end();its++)
	{
		if((*its>='b'&&*its<='z')||(*its>='B'&&*its<='Z'))
		{
			cout<<(char)(*its-1);
		}
		else if(*its=='a')
		{
			cout<<'z';
		}
		else if(*its=='A')
		{
			cout<<'Z';
		}
		else
		{
			cout<<*its;
		}
	}
	
	return 0;
}



#include<iostream>
using namespace std;
#include<string>
int main()
{
	int q = 0;
	cin>>q;	
	string s;
    cin>>s;
	while(q--)
	{
		int num = 0;
		int a = 0,b = 0;
		cin>>num;
		if(num==1)
		{
			string str ;
			cin>>str;
		   s+=str;
		   cout<<s<<endl;
	    }
		else if(num==2)
		{
			cin>>a>>b;
			s = s.substr(a,b);
			cout<<s<<endl;
		}
		else if(num==3)
		{
			string str;
			cin>>a>>str;
			s.insert(a,str);
			cout<<s<<endl;
		}
		else if(num==4)
		{
			string str;
			cin>>str;
			size_t n = s.find(str);
			if(n == string::npos)
			{
				cout<<-1<<endl;
			}
			else
			{
				cout<<n<<endl;
			}
			
		}
		
		
	}
	
	
	
	return 0;
	
}




#include<iostream>
using namespace std;
#include<string>
int main()
{
	int q = 0;
	cin>>q;
	string s;
	cin>>s;
	while(q--)
	{
		int num = 0;
		cin>>num;
		if(num==1)
		{
			string str;
			cin>>str;
			s+=str;
			cout<<s<<endl;
		}
		
		else if(num==2)
		{
			int a = 0,b = 0;
			cin>>a>>b;
			s = s.substr(a,b);
			cout<<s<<endl;
		}
		
		else if(num==3)
		{
			string str;
			int a =0;
			cin>>a>>str;
			s.insert(a,str);
			cout<<s<<endl;
		}
		
		else if(num==4)
		{
			string str;
			cin>>str;
			size_t pos = s.find(str);
			if(pos==string::npos)
			{
				cout<<-1<<endl;
			}
			else
			{
				cout<<pos<<endl;
			}
			
		}
	}
	
	
	return 0;
}



#include<iostream>
using namespace std;
#include<string>
int main()
{
	string s ;
	getline(cin,s);
	int num = 0;
	for(string::iterator its = s.begin();its!=s.end();its++)
	{
		if(*its==' ')
		{
			if(num==0)
		{
			continue;
		}
			cout<<num<<',';
			num = 0;
		}
		else if(its == s.end()-1)
		{
			cout<<num+1;
		}
		else
		{
			num++;
		}
	}
	
	return 0;
}



#include<iostream>
using namespace std;
int main()
{
	string s;
	while(cin>>s)
	{
        int num = s.size();
        int left = 0,right = num-1;
        while(left<right)
        {
        	char temp = s[left];
        	s[left] = s[right];
        	s[right] = temp;
        	left++,right--;
		}
        cout<<s<<endl;
	}
	
	
	return 0;
}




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
			char temp = s[left];
			s[left] = s[right];
			s[right] = temp;
			left++,right--;
		}
		cout<<s<<endl;
	}
	
	
	return 0;
}



