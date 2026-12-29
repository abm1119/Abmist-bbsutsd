#include<iostream>
#include<cstring>
using namespace std;

struct Books 
{
	char tittle[50];
	char author[50];
	char subject[100];
	int book_id;
};

int main()
{
	Books B1;
	Books B2;
	
	// book1 specifications
	strcpy(B1.tittle , "DESIGN MANUAL ");
	strcpy(B1.author , "Abdul Basit");
	strcpy(B1.subject ,"Graphic Design");
	B1.book_id = 6754321;
	
	//Book 2 specification 
	strcpy(B2.tittle , "KARNUAL VALLEY ");
	strcpy(B2.author , "kambel uniuyoi");
	strcpy(B2.subject ,"Philosophy");
	B2.book_id = 532783183;
	
	
	
	// PRINT BOOK1 INFO 
	cout<<"BOOK 1 AUTHOR :"<<B1.author<<endl;
	cout<<"BOOK 1 TITLE :"<<B1.tittle<<endl;
	cout<<"BOOK 1 SUBJECT :"<<B1.subject<<endl;
	cout<<"Book 1 ID :"<<B1.book_id<<endl;
	
	//print book2 info 
	cout<<"BOOK 1 AUTHOR :"<<B2.author<<endl;
	cout<<"BOOK 1 TITLE :"<<B2.tittle<<endl;
	cout<<"BOOK 1 SUBJECT :"<<B2.subject<<endl;
	cout<<"Book 1 ID :"<<B2.book_id<<endl;
	
	return 0;
}
