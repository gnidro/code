#include<iostream>
using namespace std;
#include<cstring>
int main()
{
	string s;
	getline(cin,s,'h');
	string::iterator its = s.begin();
	
	for(;its!=s.end();its++)
	{
		cout<<*its<<" ";
	}
	
	puts("");
	
	for(int i = 0;i<3;i++)
	{
		s.pop_back();
	}
	
	for(its = s.begin();its!=s.end();its++)
	{
		cout<<*its<<" ";
	}
	
	return 0;
}



#include<iostream>
using namespace std;
#include<cstring>
int main()
{
	string s;
	getline(cin,s,'h');
	string::iterator its = s.begin();
	for(;its!=s.end();its++)
	{
		cout<<*its<<" ";
	}
	
	puts("");
	
	while(s.size()>0)
	{
	    s.pop_back();
	}
	
	for(its = s.begin();its!=s.end();its++)
	{
		cout<<*its<<" ";
	}
	
	return 0;
}



#include<iostream>
using namespace std;



























































































































