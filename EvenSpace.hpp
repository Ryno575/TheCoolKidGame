// Ryne Cerra
// 11/11/25
#ifndef EVENSPACE_H
#define EVENSPACE_H

#include <iostream>
#include <fstream>
#include <string>
#include <random>
#include <algorithm>
#include <cmath>
#include <iostream>
#include <utility>

#include "Space.hpp"

class EvenSpace : public Space {
    public:
        // Defined Constructor that initializes the position of the Even Space
        EvenSpace(int pos) : Space(pos) {};

        // This function is used by having the player have to roll an Even number (2, 4, 6) to escape the current space or they are stuck until the next turn
        // This function overrides the pure virtual function in the Space class
        void activate(Player& player, NumberDie* die, OperationDie* opDie, Board& board) override;

        // Overrides the pure virtual function to change the name of the space to Even Space
        std::string name() const override {return "Even Space"; }; 

        // This space blocks the player's normal roll/move at the start of their turn and requires the space's own activation to allow leaving.
        bool blocksBeforeMove() const override { return true; }
};

#endif