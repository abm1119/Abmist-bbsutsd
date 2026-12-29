#include<iostream>
#include<cstring>
using namespace std;

int main()
{
	char arr[] = "Hello program";
	
	char dest[20];
	
	strcpy(dest , arr);
	
	cout<<" "<<dest <<endl;
	
	return 0;
	
	
}
