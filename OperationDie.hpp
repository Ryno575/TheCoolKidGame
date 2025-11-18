// Ryne Cerra
// 11/4/25
#ifndef OPERATIONDIE_H
#define OPERATIONDIE_H

#include <iostream>
#include <fstream>
using namespace std;
#include <random>
#include <algorithm>
#include <cmath>
#include <iostream>
#include <utility>

class OperationDie {
public:
// This function rolls the current Operation Die based off a random 1-6 integer -> decides if it is a '-' or '+'
    void rollOperationDie(int randomNumber);

// This function returns the roll that is deicded in rollOperationDie(int)
    char getRoll();

private:
    char roll; // This is where the roll for OperationDie is stored (either a '-' or '+')
};

#endif
