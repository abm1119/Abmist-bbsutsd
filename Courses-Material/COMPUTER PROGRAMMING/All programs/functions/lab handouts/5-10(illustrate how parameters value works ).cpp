#include<iostream>
using namespace std;

void funcValueparam(int num){
	cout<<"in this function funcValueparm,  "<<"before changing = "<<num<<endl;
	
	num = 15;
	
	cout<<"in this function funcValueparm, "<<"after changing = "<<num<<endl;
	
	
}
int main(){
	int num = 6 ;
	cout<<"before calling the function "<<"funcValueparm , number = "<<num<<endl;
	
	funcValueparam(num);
	
	cout<<"after calling the function "<<"funcValueparm , number = "<<num<<endl;
	
	return 0;
	
}


