#include<iostream>
using namespace std;

void display(int var){
	cout<<"Integer number = "<<var<<endl;

}

void display(float var){
	cout<<"Float number "<<var<<endl;
	
}
void display(int var1,float var2)
{
	cout<<"intger number "<<var1<<endl;
	cout<<"float number "<<var2<<endl;
	
	
}
	
int main()
{
		
	int a = 5;
	int b = 5.5;
	
	display(a);
	display(b);
	display(a,b);
	return 0 ; 
}
