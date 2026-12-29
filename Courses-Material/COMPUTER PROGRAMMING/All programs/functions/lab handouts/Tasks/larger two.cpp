#include<iostream>
using namespace std;

double larger(double  , double  );

double compareThree(double  , double  , double  );
	

int main(){
	
	double one;
	double two;
	double maxNum;
	cout<<"enter two numbers :";
	cin>>one >>two;
	
	cout<<"lagrer of 5 and 6 are :"<<larger(5,6)<<endl;
	cout<<"large of one "<<one <<"and two "<<two <<"is "<<larger(one,two)<<endl;
	cout<<"Larger of one and 29 is "<<larger(one, 29)<<endl;
	cout<<"largest of 13.08 , 67.96 and 56.4 is :"<<compareThree(13.08, 67.96, 56.4 )<<endl;
	cout<<"largest of one and two and maxNum is "<<compareThree(larger(one , two),maxNum, 13.98);
	maxNum = larger(45.98, 56.98);
	cout<<"\nmax num "<<maxNum<<endl;
	
}
double larger(double x , double y ){
	
	double max;
	if(x>=y)
	max = x;
	
	else 
	max = y ;
	
	return max;
	
}

double compareThree(double x ,double y , double z)
{
	return larger(x,larger(y,z));
}
