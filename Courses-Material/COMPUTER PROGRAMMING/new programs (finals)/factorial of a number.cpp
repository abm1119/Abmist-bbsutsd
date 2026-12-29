#include<iostream>
using namespace std;

unsigned long factorial(unsigned long number)
{
	if (number <= 1 )
	return 1;
	
	else 
	return number*factorial(number-1);
	
}
int main()
{
	int counter ;
	
	for (counter = 0; counter <= 10 ; counter++ )
	cout<<counter<<" "<<endl;
	
}
