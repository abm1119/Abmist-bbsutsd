#include<iostream>
using namespace std;


double power(int x , int y)
{
	double p = 1;
	
	for(int i;i<=y;i++){
		p=p*x;
	}
	return p;
}


int main(){
	int x=6;
	int y=6;
	
	cout << power(x,y)<<endl;

}
