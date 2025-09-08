#include "HiScores.h"
#include <iostream>
#include <string>
#include <cstdlib>
#include <vector>
#include <algorithm>

using namespace std;
using namespace HighScoreDatabase;

//Function prototypes
void AddNewScore(vector<HiScores>& scoredata);
void PrintScores(vector<HiScores>& scoredata);
void SortScores(vector<HiScores>& scoredata);
void PrintMenu();


int main()
{
    vector<HiScores> scoredata;
    int choice;

    while (true) {

        PrintMenu();
        cin >> choice;
        cin.ignore();
        switch (choice)
        {
        case 1: AddNewScore(scoredata);
            break;
        case 2: PrintScores(scoredata);
            break;
        default:
            cout << "Invalid choice. Please chooses again.\n";
            break;
        }
        if (!cin) {
            cin.clear(); // clear the error state
            cin.ignore(100, '\n');// ignore the rest of the line
        }
    }

    return 0;
}

void AddNewScore(vector<HiScores>& scoredata)
{
    string newName;
    int newScore;
    string newDate;
    cout << "Enter Player name: ";
    getline(cin, newName);
    cout << "Enter Score: ";
    cin >> newScore;
    if (newScore >= 100 && newScore <= 10000) {
        cout << "High score added successfully!\n";
    }
    else {
        cout << "Invalid score. Please enter a positive number between 100 and 10,000.\n";
        cout << "Please insert Player again.\n";
        return;
    }
    cin.ignore();
    cout << "Enter Score Date: (MM/DD/YY)";
    getline(cin, newDate);

    HiScores s(newName, newScore, newDate);
    scoredata.push_back(s);


}
void PrintScores(vector<HiScores>& scoredata)
{
    //Watch time stamp 2:33
    SortScores(scoredata);
    cout << "The Scores entered so far, sorted in descending order: " << endl;
    for (unsigned int i = 0; i < scoredata.size(); i++)
    {
        cout << " " << scoredata[i].getName() << ", " <<
            scoredata[i].getScore() << ", " <<
            scoredata[i].getDate() << endl;
    }
}
void SortScores(vector<HiScores>& scoredata)
{
    sort(scoredata.begin(), scoredata.end());
}
void PrintMenu()
{
    cout << endl << "Select from the following choices: " << endl;
    cout << "1. Add New Score" << endl;
    cout << "2. Print listing sorted in descending order." << endl;
    cout << "3. Quit" << endl;
}