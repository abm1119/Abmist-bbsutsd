#include <iostream>
using namespace std;
/* This function find square of a number*/
int find_square_number(int num)
{
    return num*num;
}
int main()
{
    int num;
    /* Get the number input*/
    cout<<"Enter the Number:";
    cin>>num;
    /*Call Function find_square_number with one Parameters*/
    int square_of_number=find_square_number(num);
    /* Display the square of a number*/
    cout<<"Square of Given Number is: \n"<<square_of_number;

}
