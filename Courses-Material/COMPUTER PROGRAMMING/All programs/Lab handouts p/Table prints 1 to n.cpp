#include<iostream>
using namespace std;

int main(){
	
	int n,i,j;
	
	cout<<"Input the number of tables to prints as you want "<<endl;
	cin>>n;
	
	cout<<"Multiplication Table Starting from 1 to n\n\n ";
	
	for(j=1;i<=10;i++){
		
		for(j=1;j<=n;j++){
			if(j<=n-1){
				
				cout<<j<<"x"<<i<<"="<<i*j<<endl;
			}
			else{
				cout<<j<<"x"<<i<<"="<<i*j<<endl;
			}

		}		
		cout<<"\n";
	}
	return 0;
}
