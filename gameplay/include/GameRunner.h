#pragma once

#include <chrono>
#include <random>

#include "Player.h"
#include "Rolls.h"

class GameRunner {
public:
    /* First player to 100 points wins! */
    static constexpr int WINNING_SCORE = 100;

    /* Collects player information from console input */
    static std::vector<Player> collectPlayerInformation();

    /* Given player information, starts a game */
    void startGame(std::vector<Player> &players);

    /* Executes a player's turn, with n>=1 rolls */
    bool performPlayerTurn(Player &player);

    /* Simulates a random pig roll */
    Roll generateRandomRoll();

    GameRunner() : generator(std::chrono::high_resolution_clock::now().time_since_epoch().count()),
                   distribution(0.0, 1.0) {
    }

private:
    std::mt19937 generator;
    std::uniform_real_distribution<double> distribution;
};
