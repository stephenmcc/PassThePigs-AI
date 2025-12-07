#pragma once

#include <iostream>

/* Probability of left or right side (equal probability) */
static constexpr double SIDER_PROBABILITY = 0.65;

/* Probability of trotter of razorback (equal probability) */
static constexpr double TROTTER_RAZORBACK_PROBABILITY = 0.25;

/* If you guessed this was the probability of a snouter, you're on the nose */
static constexpr double SNOUTER_PROBABILITY = 0.075;

/* The holy grail */
static constexpr double LEARNING_JOWLER_PROBABILITY = 0.025;

enum class Roll {
    SiderLeft,
    SiderRight,
    Trotter,
    RazorBack,
    Snouter,
    LeaningJowler
};

std::ostream &operator<<(std::ostream &os, const Roll &roll);

bool isSider(Roll roll);

bool isPigOut(Roll rollA, Roll rollB);

int computeIndividualScore(Roll roll);

int computeCombinedScore(Roll rollA, Roll rollB);