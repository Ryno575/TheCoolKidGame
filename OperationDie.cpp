// Ryne Cerra
// 11/11/25

#include <iostream>
#include <fstream>
using namespace std;
#include "OperationDie.hpp"
#include <random>
#include <algorithm>
#include <cmath>
#include <iostream>
#include <utility>

// This function rolls the current Operation Die based off a random 1-6 integer -> decides if it is a '-' or '+'
void OperationDie::rollOperationDie(int randomNumber) {
    if (randomNumber % 2 == 1) {
        roll = '-';
    }
    else {
        roll = '+';
    };

};

// This function returns the roll that is deicded in rollOperationDie(int)
char OperationDie::getRoll() {
    return roll;
};

