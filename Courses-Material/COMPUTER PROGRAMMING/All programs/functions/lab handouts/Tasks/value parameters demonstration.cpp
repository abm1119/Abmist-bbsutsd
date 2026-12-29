#include<iostream>
using namespace std;

void valueparam(int num){
	cout<<"before changing valueparam"<<num<<endl;
	
	num= 15;
	cout<<"After changing  valueparam "<<num<<endl;
	
}

int main(){
	int number = 6;
	
	cout<<"before calling the function valueparam "<<number<<endl;
	
	valueparam(number);
	cout<<"After calling the function valueparam "<<number<<endl;
	
}
