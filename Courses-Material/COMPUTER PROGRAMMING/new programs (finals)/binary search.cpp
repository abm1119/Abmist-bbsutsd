#include<iostream>
using namespace std;

int binarysearch(int list[] , int listlength , int searchItem)
{
	int first = 0 , last , mid , loc = 0 ;
	bool found = false ;
	
	last = listlength-1;
	
	while (first <= last && ! found )
	{
		mid = (first+last)/2;
		
		if (list[mid] == searchItem)
		found = true ; 
		
	
	else if (list[mid] > searchItem)
	last = mid -1 ;
	
	else 
	first = mid + 1 ;
	
}
if(found )
return mid;
else 
return -1 ;

}

 
int main()
{
	int arr[] = {1,3,5,7,9,11,13,15,17,19,21,23,25,27};
	
	int size , number , x ;
	
	cout<<"Enter the size of array ! :";
	cin>>size ; 
	cout<<"Enter the number that you want to know about :";
	cin>>number;
	
	x = binarysearch(arr , size , number);
	
	cout<<"The search result is :"<<x<<endl;
	
	return 0;
}
