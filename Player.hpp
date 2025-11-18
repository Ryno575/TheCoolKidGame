// Ryne Cerra
// 11/4/25
#ifndef PLAYER_H
#define PLAYER_H

#include <iostream>
#include <fstream>
using namespace std;
#include <random>
#include <algorithm>
#include <cmath>
#include <iostream>
#include <utility>
#include "NumberDie.hpp"
#include "OperationDie.hpp"
#include "Token.hpp"

class Player {
    public:
// Defined constructor -> sets name to whatever the user inputs as name and sets position to 0 (start of board)
        Player(string name, Token token);

// This function decides the random number (1-6) and then uses the die.rollNumberDie to return the current NumberDie roll
        int rollNumberDie(NumberDie &die);

// This function decides the random number (1-6) and then uses the die.rollOperationDie to return the current OperationDie roll ('-' or '+')
        char rollOperationDie(OperationDie &die);

// move -> moves the player to a new position depending on the roll on the dice
        void move(int diceRoll);

// moveLoop -> A specific function for endless loop spaces where it tracks how long the use has been in the loop
        void moveLoop(int diceRoll);

// getName -> returns the player's name
        string getName();

// getPosition -> returns the player's position
        int getPosition();

// getLoopPosition -> returns the player's position within the loop
        int getLoopPosition();

// displayToken -> returns the player's token
        char displayToken();

    private:
        string name; // This is where the name of the player is stored
        int position; // This is where the player's position on the main board is stored
        int loopPosition; // This is where the player's position on the current loop is stored
        Token token;      // This is where the player's token is stored
};


#endif
