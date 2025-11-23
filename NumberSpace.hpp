// Ryne Cerra
// 11/11/25
#ifndef NUMBERSPACE_H
#define NUMBERSPACE_H

#include <iostream>
#include <fstream>
#include <string>
#include <random>
#include <algorithm>
#include <cmath>
#include <iostream>
#include <utility>

#include "Space.hpp"

class NumberSpace : public Space {
    public:
        // Defined Constructor that is used to set a random number as the target that the user uses to either go forwards or backwards this many spaces and also stores the position of the space
        NumberSpace(int pos) : Space(pos) {
                moveSpaces = ((rand() % 6) + 1);
        };

        // This function is used for the player to roll either a '+' or '-' and then they will go forward or backward a random set amount of spaces
        // This function overrides the pure virtual function in the Space class
        void activate(Player& player, NumberDie* die, OperationDie* opDie, Board& board) override;

        // Overrides the pure virtual function to change the name of the space to Number Space
        std::string name() const override {return "Number Space"; };
    private:
        int moveSpaces; // This is where the number that decides how far the user goes forward or backward is store
};

#endif