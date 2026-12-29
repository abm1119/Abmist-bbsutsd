#include<iostream>

using namespace std;

void squareByref(int &);

void squareByref(int & num){
	
	num = num*num;
}

int main(){
	
	int number;
	
	cout<<"Enter the number";
	cin>>number;
	
	squareByref(number);
	
	cout<<"sruare by reference "<<number<<endl;

}


