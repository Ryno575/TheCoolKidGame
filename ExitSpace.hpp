// Ryne Cerra
// 11/11/25
#ifndef EXITSPACE_H
#define EXITSPACE_H

#include <iostream>
#include <fstream>
using namespace std;
#include <random>
#include <algorithm>
#include <cmath>
#include <iostream>
#include <utility>

#include "Player.hpp"
#include "NumberDie.hpp"

class ExitSpace {
    public:
// Defined Constructor that is used to set a random number as the target that the user needs to roll to escape the space
        ExitSpace(int target);

// This function is used in the constructor to set the random number as the new target
        void setTarget(int randomNumber);

// This function is used by having the player roll a specific random number (that changes every turn) to move off of the current space
        void activate(Player&, NumberDie&);

    private:
        int target; //This is where the target number is stored
};

#endif