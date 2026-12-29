#include<iostream>
using namespace std;

void bubblesort(int list[],int length)
{
	int temp;
	int iteration;
	int index;
	
	for(iteration = 1 ; iteration < length; iteration++)
	{
		for(index = 0 ; index < length - iteration ; index++)
		if(list[index] > list[index + 1])
		{
			temp = list[index];
			list[index] = list[index + 1];
			list[index + 1] = temp;
			
		}
	}
}

int main()
{
	int arr[] = {1,2,3,4,5,6,7,8,9,30};
	int call = 10 , x = 0;
	
	bubblesort(arr , x);
	cout<<bubblesort<<endl;
	
}
