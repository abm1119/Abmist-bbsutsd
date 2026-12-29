#include<iostream>
#include<iomanip>
#include<cstring>

using namespace std;

int main()
{
	string movieName;
	double priceadultticket;
	double pricechildticket;
	int noadultticket;
	int nochildticket;
	double percentagedonation;
	double netsaleamount;
	double grossamount;
	double amountdonated;
	
	
	cout<<fixed<<showpoint<<setprecision(2);
	
	cout<<"Enter movie name :"<<endl;
	getline(cin,movieName);
	cout<<"Enter the price of an adult ticket :"<<endl;
	cin>>priceadultticket;
	cout<<"Enter the price of an child ticket :"<<endl;
	cin>>pricechildticket;
	cout<<"Enter the number of adult tickets sold :"<<endl;
	cin>>noadultticket;
	cout<<"Enter the number of child tickets sold  :"<<endl;
	cin>>nochildticket;
	cout<<"Enter the percentage of donation :"<<endl;
	cin>>percentagedonation;
	
	cout <<endl<<endl;
	
	grossamount = priceadultticket*noadultticket*pricechildticket*nochildticket;
	
	amountdonated = grossamount * percentagedonation/100;
	
	netsaleamount = grossamount - amountdonated;
	
	cout<<"*************************************************** "<<endl;
	
	 cout<<setfill('.')<<left<<setw(35)<<"Movie Name :"<<right <<" "<<movieName<<endl;
	 cout<<left<<setw(35)<<"Number of tickets sold :"<<setfill(' ')<<right <<setw(10)<<noadultticket + nochildticket<<endl;
	 cout<<setfill('.')<<left<<setw(35)<<"Gross Amount :"<<setfill(' ')<<right<<setw(8)<<grossamount<<endl;
	 cout<<setfill('.')<<left<<setw(35)<<"Percentage of gross amount Donated :"<<setfill(' ')<<right<<setw(9)<<percentagedonation<<"%"<<endl;
	 cout<<setfill('.')<<left<<setw(35)<<"Amount donated :"<<setfill(' ')<<right<<"$"<<setw(8)<<amountdonated<<endl; 
	 cout<<setfill(' ')<<left<<setw(35)<<"Net sale :"<<setfill(' ')<<right<<"$"<<setw(8)<<netsaleamount<<endl;
	 
	 return 0;
}
