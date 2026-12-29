#include<iostream>
using namespace std;

void printstars(int blanks,int starsinline){
	 
	int count; 
	for(count = 1; count <= blanks; count++)
	cout<<" ";
	for(count = 1 ; count <= starsinline; count++)
	cout<<"*";
	cout<<endl;
}

int main()
{
int noofblanks ;
int noofstars;
int counter;

cout<<"Enter the no of lines of stars between(1-20) :";
cin>>noofstars;

while(noofstars < 0 || noofstars > 20  ){
	
	cout<<"number of lines should be between 1 and 20 "; 
	cout<<"Enter the no of lines of stars between(1-20) :";
	cin>>noofstars;	
}	
cout<<endl;
noofblanks = 30;

for(counter = 1; counter <= noofstars; counter++){
	
	printstars(noofblanks,counter);
	
	noofblanks--;
}
return 0;
}





