#include<iostream>
using namespace std;

int main()
{
	int val[3] = {10 , 87 , 65};
	
	int *ptr ;
	
	ptr = val ; 
	
	//cout<<"Elements of arrays are :"<<endl;
	//cout<<"\n";
	// cout<<ptr[0]<<" "<<ptr[1]<<" "<<ptr[2]<<" "<<endl;
	for(int i = 0 ; i < 3;i++)
	{
		cout<<"ptr = "<<ptr<<endl;
		cout<<"*ptr = "<<*ptr<<endl;
		//
	*ptr+2;
		ptr++;
	}
	
	return 0;
	
	
}
