#include<iostream>
using namespace std;

int main() {
	
	int n,num,temp,sum=0;
	
	cout<<"Enter the number:";
	cin>>n;
	num=n;
	
	do{
		temp=n%10;
		sum=sum+temp;
		n=n/10;
		
	}
	while(n!=0);
	cout<<sum<<endl;
	
	if(sum%3==0){
		cout<<num<<"divided by 3";
	}
	if(sum%9==0){
		cout<<num<<"divided by 9";
	}

}
