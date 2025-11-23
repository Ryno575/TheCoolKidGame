// Ryne Cerra
// 11/18/25

#include <iostream>
#include <fstream>
using namespace std;
#include "OddSpace.hpp"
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

// This function is used by having the player have to roll an Odd number (1, 3, 5) to escape the current space or they are stuck until the next turn
// This function overrides the pure virtual function in the Space class
void OddSpace::activate(Player &player, NumberDie *die, OperationDie *opDie, Board &board) {
    (void)opDie;
    (void)board;
    int currRoll;
    bool escape;                          // This boolean decdes if the user has escaped the space or not (in this case, got an odd number)
    currRoll = player.rollNumberDie(*die); // The player rolls the dice and currRoll is equal to that number (1-6)
    if (currRoll % 2 == 1) {              // If the currRoll is odd (1, 3, 5) then the player moves off the Odd space 
        player.move(currRoll);
        cout << "You rolled an Odd number and have moved: " << currRoll << endl;
        escape = true;
    }
    else {                                // If the player gets an even number (2, 4, 6) then the player stays on the Even space
        cout << "You did not roll an Odd number and are stuck for this turn" << endl;
        escape = false;
    }
    // If the player got an odd number (escape == true) and currRoll + current player's position >= 36 then the player automatically moves to the Finish 
    if ((player.getPosition() + currRoll) >= 36 && escape == true) {
        player.move(35 - player.getPosition());
        cout << "You rolled an odd number and have been moved to the finish!!!" << endl;
    }
    cout << "You rolled a: " << currRoll << endl;  // Returns the current roll to the user
}