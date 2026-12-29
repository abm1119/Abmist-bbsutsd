#include<iostream>
#include<cstdlib>
using namespace std;

int main()
{
	int n , r;
	double six , count , other , ot;
	
	cout<<"Input the number (1-1000) for experiment ";
	cin>>n;
	
	for (int i =1;i<=n;i++)
	{
		r = (rand()%7);
		cout<<r<<endl;
		if (r == 6 ){
			count = count + 1.0;
			
		}
	}
	
	six = count/n;
	other = n-six;
	ot = other/n;
	
	cout<<"number 6 rolled in dice "<<count<<endl;
	cout<<"fraction of 6 in dice = "<<six<<endl;
	cout<<"other fraction rolled in dice "<<ot<<endl;
	
	return 0;
}
