#include<iostream>
using namespace std;

void printStars(int blanks , int starsline);

void printStars(int blanks , int starsline){
	int count; 
	for(count = 1; count<=blanks;count++)
	cout<<"";
	for(count = 1; count <=starsline; count++)
	cout<<"*";
	cout<<endl;
		
}
int main(){
	int nooflines;
	int counter;
	int noofblanks;
	
	
	cout<<"Enter the number of stars line (1 to 20) : "<<"to be printed :";
	cin>>nooflines;
	
	while(nooflines < 0 || nooflines > 20){
		cout<<"Number of star lines should be "<<"between 1 and 20 "<<endl;
		cout<<"Enter the number of star lines "<<"should be printed";
		cin>>nooflines;
	}
	cout<<endl<<endl;
	noofblanks = 30;
	
	for(counter = 1;counter <= nooflines; counter++){
		printStars(noofblanks , counter);
		noofblanks--;
	}
	return 0 ;
}
