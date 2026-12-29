#include<iostream>
using namespace std;

int main(){
	
	int j,i,n;
	
	cout<<"display the multiplication table vertically form 1 to n: \n";
	cout<<"-----------------------------------------------------------";
	
	cout<<"\nInput the numbers upto 5: "<<endl;
	cin>>n;
	
	cout<<"multoplication table from 1 to"<<n<<endl;
	
	for(i=1;i<=10;i++){
		for(j=1;j<=n;j++){
			if(j<=n-1){
			
			cout<<j<<"x"<<i<<"="<<i * j;
		}
			else
			cout<<j<<"x"<<i<<"="<<i * j;
		}
	}
}
