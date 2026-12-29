#include<iostream>
using namespace std;
// pass by value 
int square1(int n)
{
	//address is not same in main square1()
	cout<<"address of n1 inside square1() :"<<&n<<endl;
	// clone modifieded inside the function
	n*=n;
	
	return n;
}
//pass by reference with pointers arg 
void square2(int*n)
{
	cout<<"address of n2 inside square2() :"<<n<<endl;
	
	//de referencing the pointers to get the value 
	*n*=*n;
}
//pass by reference with reference arguements 
void square3(int &n)
{
	cout<<"Address of n3 inside square3() :"<<&n<<endl;
	// dereferencing without (*) 
	n*=n;
}

int main()
{
	//call by value 
	int n1=8;
	cout<<"Address of n1 in main() :"<<&n1<<endl;
	cout<<"Square of n1 : "<<square1(n1)<<endl;
	cout<<"No any change in n1  :"<<n1<<endl;
	
	//call by reference with pointers arguments
	int n2 = 8; 
	cout<<"Address of n2 in main() : "<<&n2<<endl;
	square2(&n2);
	cout<<"square of n2 :"<<n2<<endl;
	cout<<"Change reflected in n2 :"<<n2<<endl;
	
	// call by reference with reference
	int n3 = 8; 
	cout<<"Address of n3 in main() : "<<&n3<<endl;
	square3(n3);
	cout<<"Square of n3 :"<<n3<<endl;
	cout<<"change reflected in n3 :"<<n3<<endl;
	
	return 0;
		
}

