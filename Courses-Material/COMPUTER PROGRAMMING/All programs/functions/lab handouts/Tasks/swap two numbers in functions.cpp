#include<iostream>
using namespace std;

void Swap(int x, int y ){
	
	int z;
	
	z = x ;
	x = y;
	y = z;
	
	cout<<" "<<x<<" "<<y<<endl;
	
}

int main(){
	
	int x , y;
	
	cout<<"Enter the two numbers to swap ";
	cin>>x>>y;
	
	cout<<"After the swaping of two numbers ";
	Swap(x , y);
	
	
}
