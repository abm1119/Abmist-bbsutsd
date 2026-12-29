#include<iostream>
using namespace std;

unsigned long factorial(unsigned long number)
{
	if (number == 1)
	return 1;
	
	else 
	return number*factorial(number-1);
	
}

int main()
{
	unsigned long num = 10 , y;

	//num = factorial(6);
	
	//cout<<num<<endl;	

	
	
	 y = factorial(num);
	 
	cout<<y<<endl;
		
	
	return 0;
}
