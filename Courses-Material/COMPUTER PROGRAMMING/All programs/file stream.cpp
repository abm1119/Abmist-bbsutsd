#include<iostream>
#include<fstream>
using namespace std;

int main()
{

string name,school;
string course,position;
int age;



cout<<"=======RESUME VITAE";
cout<<"\nEnter your name: ";
getline(cin,name);
cout<<"\nEnter your age: ";
cin>>age;
cout<<"\nEnter your course:";
cin.ignore(80,'\n');
getline(cin,course);
cout<<"\nEnter your graduated school: ";
getline(cin,school);
cout<<"\nEnter your position: ";
getline(cin,position);

cout<<"Records have been saved in database";
cout<<"\n\n";

ofstream my_file("resume.txt");

my_file<<"=======RESUME VITAE========";
my_file<<"\n\n";
my_file<<"Name: "<<name;
my_file<<"\nAge: "<<age;
my_file<<"\nCourse: "<<course;
my_file<<"\nSchool: "<<school;
my_file<<"\nposition: "<<position;

my_file.close();


return 0;

}


