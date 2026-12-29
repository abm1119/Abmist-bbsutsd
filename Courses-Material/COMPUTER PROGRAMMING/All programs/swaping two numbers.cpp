#include <iostream>
using namespace std;

int main()
{
	int n , ctr , x;
	
	cout<<"enter the number ";
	cin>>n;
	
	for(int i=1;i<=10;i++){
		
		cout<<"The frequency of "<<i<<":";
		ctr=0;
		for(int j=n;j>0;j=j/10){
			x=j%10;
			if(x==i){
				ctr++;
			}
		}
		cout<<ctr<<endl;
	}
	return 0;
} 
