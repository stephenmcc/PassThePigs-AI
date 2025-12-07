#pragma once
#include <string>

enum class PlayerType {
    Human,
    AI_Heuristic
};

class Player {

public:
    explicit Player(const std::string& name);

    std::string getName() const;
    int getScore();
    void setScore(int score);

private:
    /* Player's name */
    std::string name;

    /* Player's cumulative score */
    int score = 0;

    /* Type of player -- human, heuristic, etc. */
    PlayerType playerType;
};
