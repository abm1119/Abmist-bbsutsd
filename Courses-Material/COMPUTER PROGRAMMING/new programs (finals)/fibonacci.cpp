#include<iostream>
#include<iomanip>
using namespace std;

int fibonacci(int number)
{
	if (0 == number || 1 == number ) 
	return number;
	
	else 
	return fibonacci(number - 1) + fibonacci(number - 2);
	
}
int main()
{
int counter ;

for(counter = 0; counter <= 10; ++counter)
cout<<setw(25)<<fibonacci(counter)<<endl;

counter ++ ;

cout<<setw(25)<<"\n"<<counter<<endl;

return 0;
}
