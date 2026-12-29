#include<iostream>
#include<iomanip>
using namespace std;

void bubblesort(int list[] , int length)
{
	int temp , i , j;
	
	for (i = 1; i < length ; i++ )
	{
		for(j = 0 ; j < length -i ; j++){
		
		if (list[j] > list[j+1])
	{
			
		temp = list[j];
		list[j] = list[j+1];
		list[j+1] = temp;
	}
}
	
}
}
void printArray(int arr[] , int size )
{
	for(int i = 0;i<size; i++)
	{
		cout<<"\n"<<arr[i];
		
	}
}
int main()
{
	int arr[] = {13 , 56 ,87 ,3 ,6 , 9 , 76 , 4 , 8 , 1};
	int n = 10;
	printArray(arr , n);
	bubblesort(arr , n);
	
	printArray(arr , n);
	
	return 0;	
}
