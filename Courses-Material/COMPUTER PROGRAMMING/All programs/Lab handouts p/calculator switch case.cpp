#include<iostream>
using namespace std;

int main(){
	float num1, num2;
	char opr; 
	
	cout<<"Enter the number ";
	cin>>num1;
	cout<<"Enter the operator (+,-,*,/)";
	cin>>opr;
	cout<<":Enter the number again";
	cin>>num2;
	
	switch(opr){
		case '+':
			cout<<num1<<"+"<<num2<<"="<<num1+num2<<endl;
			break;
			case '-':
			cout<<num1<<"-"<<num2<<"="<<num1-num2<<endl;
			break;
			case '*':
			cout<<num1<<"*"<<num2<<"="<<num1*num2<<endl;
			break;
			case '/':
			cout<<num1<<"/"<<num2<<"="<<num1/num2<<endl;
			break;
			
			default:
				cout<<"wrong operator !...";			
	}
	return 0;
}
