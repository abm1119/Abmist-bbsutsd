#include<iostream>
using namespace std;

void funOne(int a ,int & b , char c )
{
	int one;
	one = a;
	a++;
	b=b*2;
	c = 'w';
	
	cout<<"Inside funone  a = "<<a<<"and b = "<<b<<" c = "<<c<<"and one = "<<one <<endl;
	
}

void funTwo(int & x, int y , char & z){
	
	x++;
	y = y*2;
	y = 'M';
	
	cout<<"Inside FunTwo the x = "<<x<<"and y = "<<y<<"z = "<<z<<endl;
	
}
int main()
{
	int num1 , num2;
	char ch;
	num1=10;
	num2=15;
	ch = 'A';
	
	cout<<"inside main the num1 = "<<num1<<"num2 =  "<<num2<<"ch = "<<ch <<endl;
	
	funOne(num1,num2,ch);
	cout<<"After funone num1 = "<<num1<<"num2 = "<<num2<<"and ch = "<<ch <<endl;
	
	funTwo(num2,25,ch);
	cout<<"After funtwo num1 = "<<num1<<"num2 = "<<num2<<" and ch = "<<ch  <<endl;
	
}
	
	
