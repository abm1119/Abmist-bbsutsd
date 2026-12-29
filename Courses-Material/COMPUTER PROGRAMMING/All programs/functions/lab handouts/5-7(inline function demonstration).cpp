//using an inline function to culculate the volume of a cube. 

#include<iostream>

using namespace std;
//function declearation or prototype is not required due to defination is upto main function 
//function defination that also acts  as prototype too .

inline double cube(const double side)
{
	return side * side * side;//culculate cube 
	
}
//end function cube. 
int main(){
	double sideValue;//store value entered by user.
	cout<<"Enter the side value of your cube : ";
	cin>>sideValue;//read the value that entered by the user. 
	//culculate the cube of sideValue and display results 
	cout<<"volume of cube with side "<<sideValue <<" is: "<< cube(sideValue) <<endl;
	
}//end main.

