#include <bits\stdc++.h>
#include <windows.h>
#include"mediumMath.h"
#include"easyMath.h"
#include"hardMath.h"

using namespace std;

int main()
{
	
	
    int level;
    char ch;
lvl:
    cout << "---------------------- Welcome To Math Quiz Game ----------------------" << endl;
    cout << "Choose your level of playing the game!!" << endl;
    cout << "1)Easy \n 2)Medium \n 3)Hard" << endl;
    cin >> level;
    switch (level)
    {
    case 1:
        cout << "---------------------- Easy Level Quiz ----------------------" << endl;
        easyMath();
        break;

    case 2:
        cout << "---------------------- Medium Level Quiz ----------------------" << endl;
        mediumMath();
        break;

    case 3:
        cout << "---------------------- Hard Level Quiz ----------------------" << endl;
        hardMath();
        break;

    default:
        cout << "You have entered an invalid input. Please choose again!!" << endl;
        goto lvl;
        break;
    }
    cout << endl;

    cout << "Do you wanna play again?\nInput y for yes and n for no." << endl;
    cin >> ch;
    if (ch == 'y' || ch == 'Y')
    {
        goto lvl;
    }
    else
    {
        cout << "\n\n-----------!!Come later again to play!!-----------\n\n";
    }

    return 0;
}
