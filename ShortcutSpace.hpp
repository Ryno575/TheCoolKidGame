// Ryne Cerra
// 11/11/25
#ifndef SHORTCUTSPACE_H
#define SHORTCUTSPACE_H

#include <iostream>
#include <fstream>
#include <string>
#include <random>
#include <algorithm>
#include <cmath>
#include <iostream>
#include <utility>

#include "Space.hpp"

class ShortcutSpace : public Space {
    public:
        // Defined Constructor that takes the current user's distance to the "Finish" space and returns to the user that distance and also stores the position of the space
        ShortcutSpace(int pos, int ToEnd) : Space(pos) {
            spacesToEnd = ToEnd;
        };

        // This function is used to move the player a random number anywhere between (3 - (spacesToEnd - 1)) [unless the end is < 3 where they will automatically be pushed to the end] spaces forward
        // This function overrides the pure virtual function in the Space class
        void activate(Player& player, NumberDie* die, OperationDie* opDie, Board& board) override;

        // Overrides the pure virtual function to change the name of the space to Shortcut Space
        std::string name() const override {return "Shortcut Space"; };
        
        // This space blocks the player's normal roll/move at the start of their turn and requires the space's own activation to allow leaving.
        bool blocksBeforeMove() const override { return true; }
    private:
        int spacesToEnd; // This is where the distance to the end is stored
};

#endif