// Ryne Cerra
// 11/11/25
#ifndef SHORTCUTSPACE_H
#define SHORTCUTSPACE_H

#include <iostream>
#include <fstream>
using namespace std;
#include <random>
#include <algorithm>
#include <cmath>
#include <iostream>
#include <utility>

#include "Player.hpp"

class ShortcutSpace {
    public:
// Defined Constructor that takes the current user's distance to the "Finish" space and returns to the user that distance
        ShortcutSpace(int spacesToEnd);
// This function is used to move the player a random number anywhere between (3 - (spacesToEnd - 1)) [unless the end is < 3 where they will automatically be pushed to the end] spaces forward
        void activate(Player&);
    private:
        int spacesToEnd; // This is where the distance to the end is stored
};

#endif