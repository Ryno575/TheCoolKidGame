// Ryne Cerra
// 11/11/25
#ifndef NUMBERSPACE_H
#define NUMBERSPACE_H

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

class NumberSpace {
    public:
// Defined Constructor that is used to set a random number as the target that the user uses to either go forwards or backwards this many spaces
        NumberSpace(int moveSpaces);
// This function is used in the constructor to set the random number as the new moveSpaces (replaces (-1))
        void setMoveSpaces(int randomNumber);

// This function is used for the player to roll either a '+' or '-' and then they will go forward or backward a random set amount of spaces
        void activate(Player&, OperationDie&);
    private:
        int moveSpaces; // This is where the number that decides how far the user goes forward or backward is store
};

#endif