#include<iostream>

using namespace std;

struct employee{
	string name;
	int age;
	float sallary;
};

int main()
{
	
  struct  employee p1;
  struct  employee p2;
	
	cout<<"Enter the name of the first person : "<<endl;
	getline(cin , p1.name);
	cout<<"Enter the age of the first person :"<<endl;
	cin>>p1.age;
	cout<<"Enter the sallary of the first person :"<<endl;
	cin>>p1.sallary;
	
	return 0;
	
}
