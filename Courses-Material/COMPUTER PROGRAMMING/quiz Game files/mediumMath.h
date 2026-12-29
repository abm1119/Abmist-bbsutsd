#include<iostream>
using namespace std;

void mediumMath()
{
    int ans[5], skipCount = 0, ansCount = 0, correctAns = 0;
    int answer[5] = {10, 2, 20, -989, 750};
    string ques[5] = {
        "Q1) What is 10% of 100?", "Q2) If a train leaves a station at 10 p.m., travels at 30 miles per hour and covers 120 miles, what would the time(in a.m.) be?", "Q3) What is 180/9?",
        "Q4) Subtract 999 from 10. What do you have?", "Q5) If I have a liter bottle of cola and I drink 250 ml's, how much is left?"};

    cout << "\n**************** Welcome To Level Medium ****************" << endl;
    cout << ":::::: Instructions ::::::" << endl;
    cout << "Enter your asnwers after the questions asked\nYou may skip questions by entering 0." << endl;

tryagain:
    for (int i = 0; i < 5; i++)
    {
        cout << ques[i] << endl;
        cin >> ans[i];
        if (ans[i] != 0)
        {
            ansCount++;
            if (ans[i] == answer[i])
            {
                correctAns++;
                cout << "Correct Answer!" << endl;
            }
            else
            {
                cout << "Wrong Answer!" << endl;
                cout << "Answer = " << answer[i] << endl;
            }
        }
        else
        {
            skipCount++;
            cout << "Answer = " << answer[i] << endl;
        }
    }
    if (correctAns >= 3)
    {
        cout << "       Congratulations! You have completed this level.\n"
             << endl;
        cout << "Total no. of questions asked = 5." << endl;
        cout << "You have answered " << correctAns << " correctly!" << endl;
        cout << "You have given " << (5 - correctAns - skipCount) << " wrong answers." << endl;
        cout << "You have skipped " << skipCount << " questions." << endl;
    }
    else
    {
        cout << "       You Failed! Try again!!!\n"
             << endl;
        cout << "Total no. of questions asked = 5." << endl;
        cout << "You have answered " << correctAns << " correctly!" << endl;
        cout << "You have given " << (5 - correctAns - skipCount) << " wrong answers." << endl;
        cout << "You have skipped " << skipCount << " questions." << endl;
        goto tryagain;
    }
}

