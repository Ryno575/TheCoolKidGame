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

#include "Player.hpp"
#include "NumberDie.hpp"
// Defined Constructor that is used to set a random number as the target that the user needs to roll to escape the space
ExitSpace::ExitSpace(int target)
    {   
        random_device rd; // seed source
        mt19937 gen(rd()); // Mersenne Twister engine
        uniform_int_distribution<> dist(1, 6);
        int randomNumber = dist(gen);
        target = randomNumber;
        setTarget(randomNumber);
        cout << "The number you need to roll to escape this space is " << target << endl;
    };

// This function is used in the constructor to set the random number as the new target (replaces -1)
void ExitSpace::setTarget(int randomNumber) {
    target = randomNumber;
}

// This function is used by having the player roll a specific random number (that changes every turn) to move off of the current space
void ExitSpace::activate(Player& player, NumberDie& die) {           
    int currRoll;
    bool escape;                           // This boolean decdes if the user has escaped the space or not (in this case, got the target number)
    currRoll = player.rollNumberDie(die);  // The player rolls the dice and currRoll is equal to that number (1-6)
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