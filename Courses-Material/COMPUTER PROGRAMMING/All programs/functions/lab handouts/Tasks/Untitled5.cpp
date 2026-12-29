#include<string>
#include<iostream>
using namespace std;

int main()
{
	string str1 = "Hello";
	string str2 = "Saudi";
	string str3;
	
	int len;
	
	//copy str1 into str3
	str3 = str1;
	cout<<"Str3  : "<<str3<<endl;
	
	//concatenate str1 and str2 
	str3 = str1+str2;
	cout<<"str1+str2 : "<<str3<<endl;
	
	//length of str3 after concatenation 
	len = str3.size();
	cout<<"Str3.size() : "<<str3<<endl;
	return 0;
}
