#pragma once

#ifndef HISCORES_H
#define HISCORES_H

#include <string>
using namespace std;

namespace HighScoreDatabase
{
    class HiScores
    {
    public:
        HiScores();
        HiScores(string new_name, int new_score, string new_date);
        void setScore(string new_name, int new_score, string new_date);
        string getName() const;
        int getScore() const;
        string getDate() const;
        friend bool operator < (const HiScores& hiScore1, const HiScores& hiScore2);

    private:
        string name;
        int score;
        string date;
    };// namespace HighScoreDatabase
}

#endif

