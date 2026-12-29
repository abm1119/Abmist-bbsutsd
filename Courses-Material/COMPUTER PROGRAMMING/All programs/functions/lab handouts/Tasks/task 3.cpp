#include<iostream>
using namespace std;

int large(int a,int b, int c)
{
	if(a>=b && a>=c)
	return a;
	
	if(b>=a && b>=c)
	return b;
	
	else 
	return c;
}

int main(){
	
	int num1 , num2, num3 , largest;
	
	cout<<"Enter the three numbers ";
	cin>>num1>>num2>>num3;
	
	largest = large(num1, num2, num3);
	
	cout<<"The largest number between them are  = "<<largest<<endl;
	
	return 0;
}
