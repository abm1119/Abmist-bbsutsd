#include<iostream>
using namespace std;
int main()
{
	
	float frh, cel;
	
	cout<<"Enter the tempreture in celsius";
	cin>>cel;
	
	frh=(cel*9.0)/5.0+32;
	
	cout<<"The Tempreture in celsius"<<cel<<endl;
	cout<<"The Tempreture in fahrenheit"<<frh<<endl; 
	
	return 0;
	
	
}
