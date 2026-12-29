#include<iostream>
#include<cstring>

using namespace std;

int main()
{
	char string[250];
	
	cout<<"Insert your full address :"<<endl<<endl;
	gets(string);
	
	strupr(string);
	
	cout<<"In capital letters :";
	cout<<" "<<string<<endl;
	
	return 0;
}
