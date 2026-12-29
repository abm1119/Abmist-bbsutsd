#include<iostream>
#include<algorithm>
#include<cstring>
using namespace std;

void palindrome (string x)
{
	string check = x;
	reverse(check.begin(), check.end());
	
	if(x == check)
	cout<<"its palindrome";
	
	else 
	cout<<"its not palindrome!";
	
}
int main()
{
	string x;
	cout<<"Enter the word to check palindrome or not :";
	cin>>x;
	palindrome(x);
	return 0;
}
