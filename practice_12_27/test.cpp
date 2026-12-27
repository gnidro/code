#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<string>
using namespace std;
int main()
{
	string s = "abcdefg";
	string x = "xxx";
	s.insert(3, x);
	cout << s;

	return 0;
}



