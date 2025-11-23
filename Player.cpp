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
Player::Player(std::string name, Token token)
    : name{name}, position{0}, loopPosition{0}, token{token}
    { cout << "Player Name: " << name << " Player Position: " << position << endl << endl; };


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

// This function returns the total dice from either adding or subtracting Dice 1 and Dice 2 together based off of the current OperationDie roll
int Player::rollAllDice(NumberDie &die1, NumberDie &die2, OperationDie &OpDie) {
    int diceRoll1 = rollNumberDie(die1);
    int diceRoll2 = rollNumberDie(die2);
    char operation = rollOperationDie(OpDie);
    int steps;

    // If operation = +, then it adds DiceRoll1 and DiceRoll2
    if (operation == '+') {
        steps = diceRoll1 + diceRoll2;
        std::cout << diceRoll1 << " + " << diceRoll2 << " = " << steps << std::endl;
        std::cout << "You have moved " << steps << " spaces forward" << std::endl;}
    
    // Else if operation = -, then it subtracts the bigger number to the smaller number so that the player always moves forward
    else {
        if (diceRoll2 > diceRoll1) {
            steps = diceRoll2 - diceRoll1;
            std::cout << diceRoll2 << " - " << diceRoll1 << " = " << steps << std::endl;
            std::cout << "You have moved " << steps << " spaces forward" << std::endl;}

        else {
            steps = diceRoll1 - diceRoll2;
            std::cout << diceRoll1 << " - " << diceRoll2 << " = " << steps << std::endl;
            std::cout << "You have moved " << steps << " spaces forward" << std::endl;}
    }
    return steps;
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
std::string Player::getName() const {
    return name;
};

// getPosition -> returns the player's position
int Player::getPosition() const { 
    return position;
};

// getLoopPosition -> returns the player's position within the loop
int Player::getLoopPosition() const {
    return loopPosition;
}

// displayToken -> returns the player's token
char Player::displayToken() const {
    return token.display();
}