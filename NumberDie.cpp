// Ryne Cerra
// 11/11/25

#include <iostream>
#include <fstream>
using namespace std;
#include "NumberDie.hpp"
#include <random>
#include <algorithm>
#include <cmath>
#include <iostream>
#include <utility>

// This function rolls the current Number Die based off a random 1-6 integer
void NumberDie::rollNumberDie(int randomNumber) {
    roll = randomNumber;
};

// This function returns the roll that is decided in rollNumberDie(int)
int NumberDie::getRoll() {
    return roll;
};