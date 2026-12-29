#include<fstream>
#include<cstring>
#include<iostream>
using namespace std;

struct employee{
	string name;
	int salary;
	char department;
}file[4];

int main()
{
	int i;
	
	ofstream myfile("myfile.txt");
	
	for(i=0;i<4;i++)
	{
		cout<<"Enter the Name of Employee"<<endl;
		cin.ignore();
		cin>>file[i].name;
		cout<<"Enter the salary of Employee"<<endl;
		cin>>file[i].salary;
		cout<<"Enter the department of Employee"<<endl;
		cin>>file[i].department;
		
	}
	if (myfile.is_open())
	{
		for(i=0;i<4;i++)
		{
			myfile<<file[i].name<<"\t";
			myfile<<file[i].salary<<"\t";
			myfile<<file[i].department;
			myfile<<endl;
		}
		return 0;
	}
	
	
	
	
}
