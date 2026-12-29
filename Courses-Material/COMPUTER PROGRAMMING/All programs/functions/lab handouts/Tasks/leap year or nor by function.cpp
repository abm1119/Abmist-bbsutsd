#include<iostream>
using namespace std;

int leapYear(int y)
{
	if ((y % 400 == 0 )||(y % 4==0)&&(y % 100!=0))
	return 1; 
	else 
	return 0;
	
	
	}
	int main()
	{
		int year;
		
		cout<<"Enter the year to check leap or not ";
		cin >>year;
		if(leapYear(year))
		
		cout<<year<<" "<<" is a Leap year ";
		else
		cout<<year <<" "<<"is not a leap year ";
		
		return 0; 
	}
