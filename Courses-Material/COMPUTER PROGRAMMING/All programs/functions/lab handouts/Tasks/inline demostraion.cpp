#include<iostream>
using namespace std;

inline double cube(const double side){
	return side*side*side;
	
	
}
int main()
{
	double sideValue; 
	
	cout<<"Enter the side value for your cube "<<endl;
	cin>>sideValue;
	
	cout<<"Side value of a cube is "<<cube(sideValue);
	
	
}
