#include<iostream>
using namespace std;

int main()
{
	int a,b,first=0,second=1,c;
	
	cout<<"enter the nth number of fibonacci series you want ";
	cin>>a;
	
	for(b=0;b<a;b++){
		
		if(a<=1)
			c = a;
	
		else{
			c=first+second;
			first=second;
			second = c;	
		}
		cout<<c<<endl;
		
	}
	return 0;
}
