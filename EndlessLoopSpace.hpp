// Ryne Cerra
// 11/11/25
#ifndef ENDLESSLOOPSPACE_H
#define ENDLESSLOOPSPACE_H

#include <iostream>
#include <fstream>
#include <string>
#include <random>
#include <algorithm>
#include <cmath>
#include <iostream>
#include <utility>

#include "Space.hpp"

class EndlessLoopSpace : public Space {
    public:
        // Defined Constructor that uses a loopLength to make a loop array based off of this loop length and also stores the position of the space
        EndlessLoopSpace(int pos) : Space(pos) {
                loopLength = ((rand() % 4) + 3);
                // Creates the loop with the length of loopLength and initalizes the loop with the numbers 1 -> loopLength
                for (int i = 0; i < loopLength; i++) {
                    loop[i] = i + 1;
                }
        };

        // This returns the loop to the user while also displaying the player's token
        void getLoop(Player& player);

        // This function is used for the player to roll the NumberDie and it will decide if the user can escape the loop or not based off their current loop position and length of loop
        // This function overrides the pure virtual function in the Space class        
        void activate(Player& player, NumberDie* die, OperationDie* opDie, Board& board) override;

        // Overrides the pure virtual function to change the name of the space to Endless Loop Space
        std::string name() const override { return "Endless Loop Space"; };
        
        // This space blocks the player's normal roll/move at the start of their turn and requires the space's own activation to allow leaving.
        bool blocksBeforeMove() const override { return true; }
    private:
        int loopLength;  // This is where the length of the loop is stored
        int loop[6];     // This creates a loop of maximum length 6
};

#endif