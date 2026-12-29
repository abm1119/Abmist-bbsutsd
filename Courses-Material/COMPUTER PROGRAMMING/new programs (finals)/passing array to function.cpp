#include<iostream>
using namespace std;

double getavg(int arr[],int size);

int main()
{
	int balance[5] = {1000,2,3,17,50};
	
	double avg;
	
	avg = getavg(balance , 5);
	
	cout<<"Avg is :"<<avg<<endl;
}
double getavg(int arr[],int size)
{
	int i;
	
	for(i = 0 ; i <size; i ++)
	{
		cout<<arr[i];
	}
	
	
}
