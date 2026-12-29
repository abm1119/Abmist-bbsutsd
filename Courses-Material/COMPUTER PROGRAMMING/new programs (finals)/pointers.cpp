#include<iostream>
using namespace std;

int main()
{
	int var = 0; 
	
	// declare pointer variable 
	int*ptr;
	// assign the var address to ptr  
	ptr = &var;
	
	cout<<*ptr<<endl;
	cout<<ptr<<endl;
	cout<<var<<endl;
	
	return 0;
	
}
