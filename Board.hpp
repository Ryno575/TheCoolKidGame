// Ryne Cerra
// 11/11/25
#ifndef BOARD_H
#define BOARD_H

#include <iostream>
#include <fstream>
#include <string>
#include <random>
#include <algorithm>
#include <cmath>
#include <utility>
#include <vector>
#include <memory>

#include "EvenSpace.hpp"
#include "OddSpace.hpp"
#include "NumberSpace.hpp"
#include "ExitSpace.hpp"
#include "ShortcutSpace.hpp"
#include "EndlessLoopSpace.hpp"
#include "Space.hpp"
#include "StartSpace.hpp"
#include "FinishSpace.hpp"
#include "NormalSpace.hpp"

class Board {
    public:
// This function goes through a loop from 0 - 35 and creates a random number each iteration
// This random number is then put in a switch case that is used to decide the space that the current board[iteration] is equal to 
        void initalizeBoard();

// This function is used to return the board at the start of the game
        void getBoard();

// This function is used to return the board with the locations of both players at the end of each player's turn
        void updateBoard(const Player& player1, const Player& player2);

// This function gets the current space on the board based off of the player's position
        std::string getSpace(int position);

// Returns a pointer to the Space object at the current position (or nullptr if out of range)
        Space* getSpacePtr(int position);
    private:
        std::vector<std::unique_ptr<Space>> spaces; // This is where the board is stored
};

#endif