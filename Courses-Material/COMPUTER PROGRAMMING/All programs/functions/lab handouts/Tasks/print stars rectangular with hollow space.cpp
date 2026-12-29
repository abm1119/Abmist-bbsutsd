#include<iostream>
#include<conio.h>
using namespace std;

void function1(int x , int y )
{
	int i , j ;
	
	for (i = 1 ; i <= x; i++)
	{
		for (j = 1 ; j <= y; j++)
		{
			if (i == 1 || i == x || j == 1 || j == y)
			cout <<"*";
			
			else 
			cout <<" ";
			}
		cout <<endl;
	}
}

int main()
{
	int a , b ;
	
	cout <<"Enter row" ;
	cin >>a;
	
	cout<<"Enter columns ";
	cin>>b;
		
		function1(a,b);
		
		return 0 ;
}
