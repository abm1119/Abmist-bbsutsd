#include<iostream>

using namespace std;
int main(){
	
	int divident , divisor , quotient , reminder;
	
	cout<<"\n\nEnter the divident";
	cin>>divident;
	cout<<"\n\nEnter the divisor";
	cin>>divisor;
	
	quotient=divident/divisor;
	reminder=divident%divisor;
	
	cout<<"The quotient of division is :"<<quotient<<endl;
	cout<<"The reminder of division is :"<<reminder<<endl;
	
	return 0;
	
}
