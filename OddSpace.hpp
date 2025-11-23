// Ryne Cerra
// 11/18/25
#ifndef ODDSPACE_H
#define ODDSPACE_H

#include <iostream>
#include <fstream>
#include <string>
#include <random>
#include <algorithm>
#include <cmath>
#include <iostream>
#include <utility>

#include "Space.hpp"

class OddSpace : public Space {
    public:
        // A defined constructor that initializes the position of the Odd Space
        OddSpace(int pos) : Space(pos) {}

        // This function is used by having the player have to roll an Odd number (1, 3, 5) to escape the current space or they are stuck until the next turn
        // This function overrides the pure virtual function in the Space class
        void activate(Player& player, NumberDie* die, OperationDie* opDie, Board& board) override;

        // Overrides the pure virtual function to change the name of the space to Odd Space
        std::string name() const override {return "Odd Space"; };
        
        // This space blocks the player's normal roll/move at the start of their turn and requires the space's own activation to allow leaving.
        bool blocksBeforeMove() const override { return true; }
};

#endif