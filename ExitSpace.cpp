// Ryne Cerra
// 11/11/25

#include <iostream>
#include <fstream>
using namespace std;
#include "ExitSpace.hpp"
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

// This function is used by having the player roll a specific random number to move off of the current space
// This function overrides the pure virtual function in the Space class
void ExitSpace::activate(Player &player, NumberDie *die, OperationDie *opDie, Board &board) {           
    (void)opDie;
    (void)board;
    int currRoll;
    bool escape;                           // This boolean decdes if the user has escaped the space or not (in this case, got the target number)
    cout << "You need to roll a " << target << " to escape this space" << endl;
    currRoll = player.rollNumberDie(*die);  // The player rolls the dice and currRoll is equal to that number (1-6)
    if (currRoll == target) {              // If the currRoll is the target number then the player moves off the Odd space       
        player.move(currRoll);
        cout << "You rolled the target number and have moved: " << currRoll << endl;
        escape = true; 
    }
    // If the player does not get the target number then they are stuck until the next turn
    else {
        cout << "You did not roll the target number and are stuck for this turn" << endl;
        escape = false;
    }
    // If the player got the target number (escape == true) and currRoll + current player's position >= 36 then the player automatically moves to the Finish 
    if ((player.getPosition() + currRoll) >= 36 && escape == true) {
        player.move(35 - player.getPosition());
        cout << "You rolled the target number and have been moved to the finish!!!" << endl;
    }        
    cout << "You rolled: " << currRoll << endl;  // Returns the current roll to the user
}