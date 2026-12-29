#include<iostream>
using namespace std;

unsigned int fibonacci(unsigned num)
{
	if (0 == num|| 1 == num)
	return num;
	
	else 
	return fibonacci(num - 1)+fibonacci(num - 2);
	
	
}
int main()
{
	unsigned int  counter ;
	
	for (counter = 0; counter <= 10 ; ++counter )
	cout<<fibonacci(counter)<<endl;
	
	cout<<fibonacci(20)<<" "<<" "<<"\n"<<endl;
	cout<<fibonacci(30)<<" "<<" "<<"\n"<<endl;
	cout<<fibonacci(35)<<" "<<" "<<"\n"<<endl;
	
	return 0;
}


