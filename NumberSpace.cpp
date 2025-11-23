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

#include "Space.hpp"
#include "Player.hpp"
#include "NumberDie.hpp"
#include "OperationDie.hpp"
#include "Board.hpp"

// This function is used for the player to roll either a '+' or '-' and then they will go forward or backward a random set amount of spaces
// This function overrides the pure virtual function in the Space class
void NumberSpace::activate(Player& player, NumberDie* die, OperationDie* opDie, Board& board) {
    (void)die;
    (void)board;
    cout << "You can either move forward or backward " << moveSpaces << " spaces" << endl;
    cout << "Roll '+' to move forward or '-' to move backward" << endl;
    
    char currRoll = player.rollOperationDie(*opDie);    // Sets currRoll as either '-' or '+'
    cout << "You rolled: " << currRoll << endl;         // Returns to the user what they rolled
    if (currRoll == '+') {                              // If the user rolls '+' then they move forward this many spaces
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