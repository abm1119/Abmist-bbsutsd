#include<iostream>
using namespace std;

void slecsort(int list[] , int length )
{
	int location , index , temp , smallestIndex;
	cout<<"Sorted array :"<<endl;
	for(index = 0 ; index <length-1;index++)
	{
		smallestIndex = index;
		for(location = index+1 ; location < length ; location++)
		if(list[location] < list[smallestIndex])
		smallestIndex = location;
		
		// swap smallestindex and index 
		temp = list[smallestIndex];
		list[smallestIndex] = list[index];
		list[index] = temp;
	}
}

void printArray(int arr[] , int size)
{
	for(int i = 0; i<size ; i++)
{
	cout<<arr[i]<<" ";
}
cout<<endl;
}

int main()
{
	int arr[] = {12 , 76 , 6 , 4 , 7 , 6 ,54,5,8,1};
	int size = 10;
	
	printArray(arr , size );
	
	slecsort(arr , size );
	
	printArray(arr , size );
	
	return 0;
}
