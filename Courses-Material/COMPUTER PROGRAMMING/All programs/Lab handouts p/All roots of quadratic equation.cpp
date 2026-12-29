#include<iostream>
using namespace std;

int main(){
	signed long num=0;
	
	cout<<"Enter the number to check positive negetive or zero";
	cin>>num;
	
	if(num<0){
		cout<<"The number is negetive  ";
		
	}
	else if (num > 0 ){
		cout<<"The number is positive ";
		
	}
	else{
		cout<<"The number is zero";
	}
	return 0;
}

