#include <iostream>

using namespace std;
int leap_Year(int);//function prototype
int main()
{
    int year;//variable declaration
    cout<<"Enter the year for check leap year\n";
    //Ask input from the user
    cin>>year;
    //store the input value in the year variable
    if(leap_Year(year))//function call
        cout<<year<<" is a leap year";
    else
        cout<<year<<" is not a leap year";
        
    return 0;
}
int leap_Year(int y)
{
    if((y%400==0)||((y%4==0)&&(y%100!=0)))
      //Leap year if perfectly divisible by 400
        //Leap year if perfectly divisible by 4
        //not a leap year if not divisible by 100
       return 1;
    else
  return 0;
   
}
