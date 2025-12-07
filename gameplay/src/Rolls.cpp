#include "Rolls.h"


std::ostream &operator<<(std::ostream &os, const Roll &roll) {
    switch (roll) {
        case Roll::SiderLeft:
            os << "Sider (left)";
            break;
        case Roll::SiderRight:
            os << "Sider (right)";
            break;
        case Roll::Trotter:
            os << "Trotter";
            break;
        case Roll::RazorBack:
            os << "RazorBack";
            break;
        case Roll::Snouter:
            os << "Snouter";
            break;
        case Roll::LeaningJowler:
            os << "Leaning Jowler";
            break;
    }
    return os;
}

bool isSider(Roll roll) {
    return roll == Roll::SiderLeft || roll == Roll::SiderRight;
}

bool isPigOut(Roll rollA, Roll rollB) {
    return isSider(rollA) && isSider(rollB) && rollA != rollB;
}

int computeIndividualScore(Roll roll) {
    if (isSider(roll)) {
        return 1;
    } else if (roll == Roll::Trotter || roll == Roll::RazorBack) {
        return 5;
    } else if (roll == Roll::Snouter) {
        return 10;
    } else {
        return 15;
    }
}

int computeCombinedScore(Roll rollA, Roll rollB) {
    if (isPigOut(rollA, rollB)) {
        return 0;
    } else if (isSider(rollA) && isSider(rollB)) {
        return 1;
    }

    int multiplier = rollA == rollB ? 2 : 1;
    return multiplier * (computeIndividualScore(rollA) + computeIndividualScore(rollB));
}
