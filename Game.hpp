// Ryne Cerra
// 11/11/25
#ifndef GAME_H
#define GAME_H

#include <iostream>
#include <fstream>
#include <random>
#include <algorithm>
#include <cmath>
#include <iostream>
#include <utility>

#include "NumberDie.hpp"
#include "OperationDie.hpp"
#include "Player.hpp"
#include "Board.hpp"
#include "EvenSpace.hpp"
#include "OddSpace.hpp"
#include "NumberSpace.hpp"
#include "ExitSpace.hpp"
#include "ShortcutSpace.hpp"
#include "EndlessLoopSpace.hpp"

class Game {
    public:
// Constructs the game with the predefined board, player1, player2, 2 NumberDies and OperationDie
// Also predefines the winner to be false and the currentPlayer to be Player 1 and the currentPlayerIndex with 0 (Player1 = 0, Player2 = 1)
        Game(Board& board, Player& player1, Player& player2, NumberDie& die1, NumberDie& die2, OperationDie& OpDie);

// Starts the game and explains to the user what the Cool Kid Game is
        void start();

// This is the main Game function where each player will take their turn based off who the current player
        void takeTurn();

// This function checks the winner after each player by checking the currentPlayer's position on the board and if it is 35 or above then they win the game and the game loop ends
        bool checkWinner();

// This function switches the players between Player 1 and Player 2 at the end of each turn
        void switchPlayer();

    private:
        Board& board;        // This is where the board is stored
        Player& player1;     // This is where Player 1 is stored
        Player& player2;     // This is where Player 2 is stored
        NumberDie& die1;     // This is where NumberDie 1 is stored
        NumberDie& die2;     // This is where NumberDie 2 is stored
        OperationDie& OpDie; // This is where the OperationDie is stored
        int currPlayerIndex; // This decides if it is Player1's turn or Player2's turn

        Player* currentPlayer; // This decides the current player
        bool winner;           // This decides if the winner has been decided or not
};

#endif