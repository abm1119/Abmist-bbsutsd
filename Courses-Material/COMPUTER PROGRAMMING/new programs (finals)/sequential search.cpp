#include<iostream>
using namespace std;

int seqsearch(const int list[] , int listlength , int listItem)
{
	int loc = 0;
	
	bool found = false ;
	
	while (loc < listlength && ! found) 
	if(list[loc] == listItem)
	
	found = true ; 
	
	else 
	loc++ ; 
	
	if (found)
	return loc;
	
	else 
	return -1;
	
	
}

int main()
{
	int arr[10] = {13 , 15, 17 , 35 ,98 ,1 , 87 , 9 , 7 , 0 } ; 
	
	int size , number , x ;
	
	cout<<"Enter the size of array and the number that you want to know about! : ";
	cin >> size >> number ;
	x = seqsearch(arr , size , number);
	
	cout<<"Your results :"<<x<<endl;
	
	
	
	//int z = seqsearch(arr , 10 , 9 ); 
	
	//cout<< z <<endl;
	
	return 0;
}
