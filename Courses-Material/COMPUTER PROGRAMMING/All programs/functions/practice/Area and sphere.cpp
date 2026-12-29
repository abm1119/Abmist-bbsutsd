#include<iostream>

using namespace std;

void area(int r){
	
	float pi = 3.14;
	float circle = pi*r*r;
	
}

void sphere(int p){
	
	int sph,r;
	double pi = 3.14;
	
	
	sph=4*pi*p*p;
	
	cout<<sph<<endl;
	
	
	
}

int main()
{
	
	int r , c;
	
	cin>>c;
	
	
	if (c==1){
		
		cout<<"enter the value of radius :";
		cin>>r;
		
	area(r);
	}
	else if (c==2)
	{
		
	sphere(r);
	}
	else
	cout<<"Error!"<<endl;
}

