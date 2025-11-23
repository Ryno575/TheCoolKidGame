// Ryne Cerra
// 11/11/25

// HOW AGGREGATION IS USED::
// Aggregation is used in the Game Class with the Board and Player Class by forcing the Game Class to not load if the player or the board are not created at all
// With the Player or Board Classes not having any default constructors as well, this forces the Game Class to not create a Game instance

#include <iostream>
#include <fstream>
using namespace std;
#include "Game.hpp"
#include <random>
#include <algorithm>
#include <cmath>
#include <iostream>
#include <utility>

#include "NumberDie.hpp"
#include "OperationDie.hpp"
#include "Player.hpp"
#include "Board.hpp"
#include "EvenSpace.hpp"
#include "OddSpace.hpp"
#include "NumberSpace.hpp"
#include "ExitSpace.hpp"
#include "ShortcutSpace.hpp"
#include "EndlessLoopSpace.hpp"
#include "Space.hpp"

// Constructs the game with the predefined board, player1, player2, 2 NumberDies and an OperationDie
// Also predefines the winner to be false and the currentPlayer to be Player 1 and the currPlayerIndex with 0 (Player1 = 0, Player2 = 1)
Game::Game(Board& board, Player& player1, Player& player2, NumberDie& die1, NumberDie& die2, OperationDie& OpDie) 
    : board{board}, player1{player1}, player2{player2}, die1{die1}, die2{die2}, OpDie{OpDie}, currPlayerIndex{0}, winner{false}
    { currentPlayer = &player1; }

// Starts the game and explains to the user what the Cool Kid Game is
void Game::start() {
    cout << endl << "WELCOME TO THE COOL KID GAME " << player1.getName() << " and " << player2.getName() << endl;
    cout << "The board is 36 spaces long with positions 0 - 35" << endl;
    cout << "There are many special spaces including Even/Odd spaces, Number spaces, Exit spaces, Shortcut spaces, and Loop spaces" << endl;
    cout << "Each player will take turns starting with " << player1.getName() << " and then " << player2.getName() << endl;
    cout << "The first player to reach the finish on space 35 wins the game!!" << endl;
    cout << "Good luck and may the coolest kid win the game!!!" << endl;

}

// This is the main Game function where each player will take their turn based off who the current player
void Game::takeTurn() {
    Player &p = (currPlayerIndex == 0 ? player1 : player2);

    // Returns the current player at the start of their turn
    std::cout << "--------------------------------------------------" << std::endl; 
    std::cout << std::endl << "Current player: " << p.getName() << " (" << p.displayToken() << ")" << std::endl;
    std::cout << "Current space type: " << board.getSpace(p.getPosition()) << std::endl;
    
    // Check the current space before doing the normal roll/move.
    Space *space = board.getSpacePtr(p.getPosition());
    // If the player is currently on an ExitSpace, let the space handle the per-turn escape roll
    // and do NOT perform the normal roll/move for this turn.
    if (space && space->blocksBeforeMove()) {
        // If the current player is on a Even, Odd, Exit, Shortcut or Endless Loop space -> the compiler waits until the player rolls the correct number to move off of the space
        space->activate(p, &die1, &OpDie, board);
    }
    // If the player is on a Normal or Number space -> the compiler performs the normal roll/move and then activates the space
    else {
        // Rolls dice and compute total movement
        int steps = p.rollAllDice(die1, die2, OpDie);

        // Move the player's position
        p.move(steps);

        // Activate the space polymorphically based off of the current position that the player is currently on the board
        space = board.getSpacePtr(p.getPosition());
        if (space) {
            space->activate(p, &die1, &OpDie, board);
        }
    }

    // Show board with player tokens after activation
    board.updateBoard(player1, player2);

    // Prints the player's name including the space they are currently on, as well as the space type for the next turn
    std::cout << p.getName() << " is now on space " << p.getPosition() << std::endl;
    std::cout << "Next space's type is: " << board.getSpace(p.getPosition()) << std::endl; 

    // Checks to see if there is a winner, if the current player is not on the Finish Space then it switches to next player
    if (p.getPosition() >= 35) {
        winner = true;
        cout << p.getName() << " has reached the finish!" << endl;
    } else {
        switchPlayer();
    }
}

// This function checks the winner after each player by checking the currentPlayer's position on the board and if it is 35 or above then they win the game and the game loop ends
bool Game::checkWinner() {
    if (currentPlayer->getPosition() >= 35) {
        cout << currentPlayer->getName() << " HAS WON THE GAME!!!!" << endl;
        return true;
    }
    else {
        return false;
    }
}

// This function switches the players between Player 1 and Player 2 at the end of each turn
void Game::switchPlayer() {
    // Flip between 0 and 1
    currPlayerIndex = (currPlayerIndex == 0) ? 1 : 0;

    // Update currentPlayer pointer
    if (currPlayerIndex == 0) {
        currentPlayer = &player1;
    } else {
        currentPlayer = &player2;
    }
}
