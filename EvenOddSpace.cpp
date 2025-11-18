// Ryne Cerra
// 11/11/25

#include <iostream>
#include <fstream>
using namespace std;
#include "EvenOddSpace.hpp"
#include <random>
#include <algorithm>
#include <cmath>
#include <iostream>
#include <utility>

#include "Player.hpp"
#include "NumberDie.hpp"

// This function is used if the player lands on an Even space
void EvenOddSpace::activateEven(Player& player, NumberDie& die) {
    int currRoll;
    bool escape;                          // This boolean decdes if the user has escaped the space or not (in this case, got an even number)
    currRoll = player.rollNumberDie(die); // The player rolls the dice and currRoll is equal to that number (1-6)
    if (currRoll % 2 == 0) {              // If the currRoll is even (2, 4, 6) then the player moves off the Even space 
        player.move(currRoll);
        cout << "You rolled an Even number and have moved: " << currRoll << endl;
        escape = true;
    }
    else {                                // If the currRoll is odd (1, 3, 5) then the player stays on the Even space
        cout << "You did not roll an Even number and are stuck for this turn" << endl;
        escape = false;
    }
    if ((player.getPosition() + currRoll) >= 36 && escape == true) {   // If the player got an even number (escape == true) and currRoll + current player's position >= 36 then the player automatically moves to the Finish
        player.move(35 - player.getPosition());
        cout << "You rolled an even number and have been moved to the finish!!!" << endl;
    }
    cout << "You rolled a: " << currRoll << endl;     // Returns to the user what they got for their roll
}

// This function is used if the player lands on an Odd space
void EvenOddSpace::activateOdd(Player& player, NumberDie& die) {
    int currRoll;
    bool escape;                          // This boolean decdes if the user has escaped the space or not (in this case, got an odd number)
    currRoll = player.rollNumberDie(die); // The player rolls the dice and currRoll is equal to that number (1-6)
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