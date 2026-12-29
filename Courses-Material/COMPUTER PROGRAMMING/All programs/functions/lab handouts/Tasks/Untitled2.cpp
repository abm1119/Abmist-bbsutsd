#include<iostream>
using namespace std;
enum courses {business , biology , Math , Methodology , cpp , chemistry , urdu , sindhi , islamiyat };
int main()
{
	courses registered;
	
	char ch1 , ch2;
	
	cout<<"Enter the value of char type :";
	cin>>ch1>>ch2;
	
switch (registered)
									{
										case Math:
											cout<<"Math";
											break;
											case Methodology:
											cout<<"Methodology";
											break;
											case business:
											cout<<"business";
											break;
											case biology:
											cout<<"biology";
											break;
											case cpp:
											cout<<"cpp";
											break;
											case chemistry:
											cout<<"chemistry";
											break;
											case islamiyat:
											cout<<"islamiyat";
											break;
											case urdu:
											cout<<"urdu";
											break;
											case sindhi:
											cout<<"sindhi";
											break;
										default :
										cout<<"Invalid :";	
											
						}
										}
