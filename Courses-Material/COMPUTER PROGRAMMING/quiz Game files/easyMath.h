void easyMath()
{
    int ans[5], skipCount = 0, ansCount = 0, correctAns = 0;
    int answer[5] = {1600, 779, 69, 120, 121};
    string ques[5] = {
        "Q1) 40x40=___?", "Q2) 999-33-87-100=___?", "Q3) What is 22+47?",
        "Q4) To stay in a hotel costs $40 per night. You stay for three nights and check out on the fourth morning. How much will you pay?", "Q5) 120+240+400-240-400+1=___?"};

    cout << "\n**************** Welcome To Level Easy ****************" << endl;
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
        cout << "You have skipped " << skipCount << " questions.\n"
             << endl;
    }
    else
    {
        cout << "       You Failed! Try again!!!\n"
             << endl;
        cout << "Total no. of questions asked = 5." << endl;
        cout << "You have answered " << correctAns << " correctly!" << endl;
        cout << "You have given " << (5 - correctAns - skipCount) << " wrong answers." << endl;
        cout << "You have skipped " << skipCount << " questions.\n"
             << endl;
        goto tryagain;
    }
}


