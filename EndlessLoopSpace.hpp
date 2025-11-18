// Ryne Cerra
// 11/11/25
#ifndef ENDLESSLOOPSPACE_H
#define ENDLESSLOOPSPACE_H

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

class EndlessLoopSpace {
    public:
// Defined Constructor that uses a loopLength to make a loop array based off of this loop length
        EndlessLoopSpace(int loopLength);

// This returns the loop to the user while also displaying the player's token
        void getLoop(Player& player);

// This function is used for the player to roll the NumberDie and it will decide if the user can escape the loop or not based off their current loop position and length of loop
        void activate(Player&, NumberDie&);
    private:
        int loopLength;  // This is where the length of the loop is stored
        int loop[6];     // This creates a loop of maximum length 6
};

#endif