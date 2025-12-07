#include "GameRunner.h"

#include <iostream>
#include <ostream>
#include "Player.h"
#include <random>

std::vector<Player> GameRunner::collectPlayerInformation() {
    std::cout << "Let's play Pass the Pigs!" << std::endl;

    std::cout << "Enter the number of players:\t";
    int numberOfPlayers;
    std::cin >> numberOfPlayers;

    std::vector<Player> players;

    for (int i = 0; i < numberOfPlayers; i++) {
        std::cout << "Player " << i + 1 << "'s name:\t";
        std::string name;
        std::cin >> name;

        Player player(name);
        players.push_back(player);
    }

    return players;
}

void GameRunner::startGame(std::vector<Player> &players) {
    while (true) {
        for (int i = 0; i < players.size(); i++) {
            bool playerHasWon = performPlayerTurn(players[i]);

            if (playerHasWon) {
                // game over!
                std::cout << players[i].getName() << " won with " << players[i].getScore() << " points!";
                return;
            }
        }
    }
}

bool GameRunner::performPlayerTurn(Player &player) {
    std::string name = player.getName();
    int scoreAtStartOfRound = player.getScore();
    int scoreThisRound = 0;

    while (true) {
        // Simulate a pig roll
        Roll rollA = generateRandomRoll();
        Roll rollB = generateRandomRoll();

        // Combined score
        int score = computeCombinedScore(rollA, rollB);
        scoreThisRound += score;

        if (score == 0) {
            std::cout << "Pig out!" << std::endl;
            scoreThisRound = 0;
            break;
        }

        int totalScore = scoreAtStartOfRound + scoreThisRound;

        std::cout << player.getName() << " rolled " << rollA << " and " << rollB << " (" << score <<
                "pts). Pts this turn: " << scoreThisRound << ", Total Pts: " << totalScore
                << std::endl;

        if (totalScore >= WINNING_SCORE) {
            player.setScore(totalScore);
            return true;
        }

        std::cout << "Keep rolling?";

        std::string reply;
        std::cin >> reply;

        if (reply == "y") {
        } else {
            break;
        }
    }

    player.setScore(scoreAtStartOfRound + scoreThisRound);
    return false;
}

Roll GameRunner::generateRandomRoll() {
    double randomNumber = distribution(generator);

    if (randomNumber < SIDER_PROBABILITY) {
        return distribution(generator) < 0.5 ? Roll::SiderLeft : Roll::SiderRight;
    } else if (randomNumber < SIDER_PROBABILITY + TROTTER_RAZORBACK_PROBABILITY) {
        return distribution(generator) < 0.5 ? Roll::Trotter : Roll::RazorBack;
    } else if (randomNumber < SIDER_PROBABILITY + TROTTER_RAZORBACK_PROBABILITY + SNOUTER_PROBABILITY) {
        return Roll::Snouter;
    } else {
        return Roll::LeaningJowler;
    }
}
