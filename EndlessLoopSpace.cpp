// Ryne Cerra
// 11/11/25

#include <iostream>
#include <fstream>
using namespace std;
#include "EndlessLoopSpace.hpp"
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

// This returns the loop to the user while also displaying the player's token
void EndlessLoopSpace::getLoop(Player& player) {
    cout << endl;
    for (int i = 0; i < loopLength; i++) {
        if (player.getLoopPosition() % loopLength == i) {  // If the (player position % the length of loop) is on the current index then it returns (Loop Space: loop[i] (playerToken) | )
            cout << "Loop Space: " << loop[i] << " (" << player.displayToken() << ") | ";
        }
        // Else if the player is not on the current index then it returns (Loop Space: loop[i] | )
        else {
            cout << "Loop Space: " << loop[i] << " | ";
        }
    }
    cout << endl << endl;   
};

// This function is used for the player to roll the NumberDie and it will decide if the user can escape the loop or not based off their current loop position and length of loop
// This function overrides the pure virtual function in the Space class  
void EndlessLoopSpace::activate(Player& player, NumberDie* die, OperationDie* opDie, Board& board) {
    (void)opDie;
    (void)board;
    getLoop(player);
    player.rollNumberDie(*die);
    int currRoll = die->getRoll();
    cout << "You rolled a " << currRoll << endl;
    cout << "You need a multiple of " << loopLength << " to escape loop" << endl;

    player.moveLoop(currRoll);
    if ((player.getLoopPosition() % loopLength) == 0) {  // If the (player's loop position % loop length) == 0 then the player escapes the loop
        cout << "You have escaped the loop!!" << endl << endl;
        player.rollNumberDie(*die);
        currRoll = die->getRoll();
        player.move(currRoll);
        cout << "You have moved " << currRoll << " spaces from the loop space" << endl;
    }
    // If they don't get the right number to escape then they are stuck in the loop until they roll the correct number
    else {      
        cout << "You are still stuck in the loop" << endl;
    }
};