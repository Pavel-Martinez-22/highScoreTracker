#include "HiScores.h"
#include <string>

namespace HighScoreDatabase
{
    HiScores::HiScores() : name(""), score(0), date("")
    {

    }

    HiScores::HiScores(string new_name, int new_score, string new_date) :name(new_name), score(new_score), date(new_date)
    {

    }
    void HiScores::setScore(string new_name, int new_score, string new_date)
    {
        name = new_name;
        score = new_score;
        date = new_date;
    }
    string HiScores::getName() const
    {
        return name;
    }
    int HiScores::getScore() const
    {
        return score;
    }
    string HiScores::getDate() const
    {
        return date;
    }

    bool operator < (const HiScores& hiScore1, const HiScores& hiScore2)
    {
        return (hiScore1.score > hiScore2.score);
    }
}
