// Ryne Cerra
// 11/11/25
#ifndef BOARD_H
#define BOARD_H

#include <iostream>
#include <fstream>
using namespace std;
#include <random>
#include <algorithm>
#include <cmath>
#include <iostream>
#include <utility>

#include "EvenOddSpace.hpp"
#include "NumberSpace.hpp"
#include "ExitSpace.hpp"
#include "ShortcutSpace.hpp"
#include "Player.hpp"

class Board {
    public:
// This function goes through a loop from 0 - 35 and creates a random number each iteration
// This random number is then put in a switch case that is used to decide the space that the current board[iteration] is equal to 
        void initalizeBoard();

// This function is used to return the board at the start of the game
        void getBoard();

// This function is used to return the board with the locations of both players at the end of each player's turn
        void updateBoard(Player player1, Player player2);

// This function gets the current space on the board based off of the player's position
        string getSpace(int position);
    private:
        string board[36]; // This is where the board is stored
};

#endif