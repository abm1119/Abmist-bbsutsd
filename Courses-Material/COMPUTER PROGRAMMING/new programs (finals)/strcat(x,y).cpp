#include<cstring>
#include<iostream>
using namespace std;

int main()
{
	char ar1[6] = {"hello"};
	char ar2[7] = {"Miyaan"};
	
	int z = strcmp(ar1,ar2);
	
	cout<<"Array is :"<<" "<<z<<" "<<endl;
	
	return 0;
}

