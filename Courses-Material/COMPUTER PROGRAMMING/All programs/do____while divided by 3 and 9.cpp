#include<iostream>
using namespace std;

int main() {
	
	int num , sum, step1,step2,step3,step4;
	
	cout<<"Enter number between o and 999:   ";
	cin>>num;
	
	if(num>0&&num<999){
		step1=num%10;
		step2=num/10;
		
		if(num==100){
			step3=step2%10;
			step4=step2/10;
			sum=step2+step3+step4;
		}
		else{
			sum=step1+step2;
			
		}
		cout<<"Total:  "<<sum;
	}
	else{
		cout<<"Invlid entry";
	}

	
}
