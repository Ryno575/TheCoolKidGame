// Ryne Cerra
// 11/4/25

#include <iostream>
#include <fstream>
using namespace std;
#include "Player.hpp"
#include <random>
#include <algorithm>
#include <cmath>
#include <iostream>
#include <utility>

#include "NumberDie.hpp"
#include "OperationDie.hpp"
#include "Token.hpp"

// Defined constructor -> sets name to whatever the user inputs as name and sets position to 0 (start of board)
Player::Player(string name, Token token) 
    : name{name}, token{token}, position{0}
    {cout << "Player Name: " << name << " Player Position: " << position << endl << endl;};


// This function decides the random number (1-6) and then uses the die.rollNumberDie to return the current NumberDie roll
int Player::rollNumberDie(NumberDie &die) {
    random_device rd; // seed source
	mt19937 gen(rd()); // Mersenne Twister engine
	uniform_int_distribution<> dist(1, 6);
	int randomNumber = dist(gen);
    die.rollNumberDie(randomNumber); 
    return die.getRoll();
}

// This function decides the random number (1-6) and then uses the die.rollOperationDie to return the current OperationDie roll ('-' or '+')
char Player::rollOperationDie(OperationDie &die) {
    random_device rd; // seed source
	mt19937 gen(rd()); // Mersenne Twister engine
	uniform_int_distribution<> dist(1, 6);
	int randomNumber = dist(gen);
    die.rollOperationDie(randomNumber);
    return die.getRoll();
}

// move -> moves the player to a new position depending on the roll on the dice
void Player::move(int steps) {
    if ((position + steps) >= 35) { 
        position = 35;
    }
    else {
        position = position + steps;
    }
};

// moveLoop -> A specific function for endless loop spaces where it tracks how long the use has been in the loop
void Player::moveLoop(int steps) {
    loopPosition = loopPosition + steps;
};

// getName -> returns the player's name
string Player::getName() {
    return name;
};

// getPosition -> returns the player's position
int Player::getPosition() { 
    return position;
};

// getLoopPosition -> returns the player's position within the loop
int Player::getLoopPosition() {
    return loopPosition;
}

// displayToken -> returns the player's token
char Player::displayToken() {
    return token.display();
}