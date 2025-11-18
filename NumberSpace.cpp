// Ryne Cerra
// 11/11/25

#include <iostream>
#include <fstream>
using namespace std;
#include "NumberSpace.hpp"
#include <random>
#include <algorithm>
#include <cmath>
#include <iostream>
#include <utility>

#include "Player.hpp"
#include "NumberDie.hpp"
// Defined Constructor that is used to set a random number as the target that the user uses to either go forwards or backwards this many spaces
NumberSpace::NumberSpace(int moveSpaces) 
    {
        random_device rd; // seed source
        mt19937 gen(rd()); // Mersenne Twister engine
        uniform_int_distribution<> dist(1, 6);
        int randomNumber = dist(gen);
        moveSpaces = randomNumber;
        setMoveSpaces(randomNumber);
        cout << "You will either move " << moveSpaces << " forwards or backwards" << endl;
    };

// This function is used in the constructor to set the random number as the new moveSpaces (replaces (-1))
void NumberSpace::setMoveSpaces(int randomNumber) {
    moveSpaces = randomNumber;
}

// This function is used for the player to roll either a '+' or '-' and then they will go forward or backward a random set amount of spaces
void NumberSpace::activate(Player& player, OperationDie& die) {
    char currRoll = player.rollOperationDie(die);     // Sets currRoll as either '-' or '+'
    cout << "You rolled: " << currRoll << endl;       // Returns to the user what they rolled
    if (currRoll == '+') {                            // If the user rolls '+' then they move forward this many spaces
        player.move(moveSpaces);
        cout << "You have moved " << moveSpaces << " forwards" << endl;
    }
    // If the user rolls '-' then they move backward this many spaces
    else {
        if (player.getPosition() > moveSpaces) {
            player.move(-moveSpaces);
            cout << "You have moved " << moveSpaces << " backwards" << endl;
        }
        else {
            player.move(-(player.getPosition()));   // Makes sure that the user does not go below position 0 ("Start")
            cout << "You have moved back to start" << endl;
        }
    }
}