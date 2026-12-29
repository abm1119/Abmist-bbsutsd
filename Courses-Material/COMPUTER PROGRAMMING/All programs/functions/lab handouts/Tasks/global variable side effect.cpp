#include<iostream>
using namespace std;

int x;
void funone(int & y );

void funone(int & y)
{
	cout<<"inside funone "<<"  x = "<<x<<" "<<"y = "<<y<<endl;
	
	y = y+13;
	cout<<"inside funone "<<" x = "<<x<<" "<<"y = "<<y<<endl;
	
	x = x+14;
	
	cout<<"Inside funone "<<" x = "<<x<<" "<<"y = "<<y<<endl;
	
}

int main(){
	x = 15 ; 
	cout <<"INSIDE MAIN "<<"x = "<<x<<endl;
	
	funone(x);
	cout<<"After funone in main "<<"x = "<<x<<endl;
	
	return 0;
	
}

