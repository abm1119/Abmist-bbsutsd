#include<iostream>
#include<cctype>
#include<cstring>

using namespace std;

int main()
{
	
	char str[] = "123 GeeksForGeeks is Number 1";
	
	int alphabet = 0 , number = 0, i ;
	
	for(i = 0; str[i] !=0;i++){
		if(isalpha(str[i])!=0)
		alphabet++;
		
		else if(isdigit(str[i])!=0)
		number++;
		
		
	}
	cout<<"input = "<<"123 GeeksForGeeks is Number 1"<<endl;
	cout<<"Alphabet_letters = "<<alphabet<<","<<"decimal_digits = "<<number<<endl;
	
	return 0;
}
