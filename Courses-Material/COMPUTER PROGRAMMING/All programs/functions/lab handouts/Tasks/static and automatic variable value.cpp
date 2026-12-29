#include<iostream>
using namespace std;

void test(){
	static int x = 0 ;
	static int y = 10;
	
	x = x-6;
	y = y +10  ;
	
	cout<<"inside test "<<"x = "<<x<<" "<<"and"<<" "<<"y= "<<y<<endl;
	
	
	
}
int main(){
	int count;
	for(count = 1 ; count <=5; count++)
	test();
	return 0;
}
