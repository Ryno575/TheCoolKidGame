// Ryne Cerra
// 11/11/25
#ifndef EVENODDSPACE_H
#define EVENODDSPACE_H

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

class EvenOddSpace {
    public:
// This function is used by having the player have to roll an Even number (2, 4, 6) to escape the current space or they are stuck until the next turn
        void activateEven(Player&, NumberDie&);
// This function is used by having the player have to roll an Odd number (1, 3, 5) to escape the current space or they are stuck until the next turn
        void activateOdd(Player&, NumberDie&);
};

#endif