// Ryne Cerra
// 11/11/25
#ifndef EXITSPACE_H
#define EXITSPACE_H

#include <iostream>
#include <fstream>
#include <string>
#include <random>
#include <algorithm>
#include <cmath>
#include <iostream>
#include <utility>

#include "Space.hpp"

class ExitSpace : public Space {
    public:
        // Defined Constructor that is used to set a random number as the target that the user needs to roll to escape the space and also stores the position of the space
        ExitSpace(int pos) : Space(pos) {
                target = ((rand() % 6) + 1);
        }

        // This function is used by having the player roll a specific random number to move off of the current space
        // This function overrides the pure virtual function in the Space class
        void activate(Player& player, NumberDie* die, OperationDie* opDie, Board& board) override;

        // Overrides the pure virtual function to change the name of the space to Exit Space
        std::string name() const override {return "Exit Space"; };

        // This space blocks the player's normal roll/move at the start of their turn and requires the space's own activation to allow leaving.
        bool blocksBeforeMove() const override { return true; }

    private:
        int target; //This is where the target number is stored
};

#endif