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
#include "EvenOddSpace.hpp"
#include "NumberSpace.hpp"
#include "ExitSpace.hpp"
#include "ShortcutSpace.hpp"
#include "EndlessLoopSpace.hpp"

// Constructs the game with the predefined board, player1, player2, 2 NumberDies and OperationDie
// Also predefines the winner to be false and the currentPlayer to be Player 1 and the currentPlayerIndex with 0 (Player1 = 0, Player2 = 1)
Game::Game(Board& board, Player& player1, Player& player2, NumberDie die1, NumberDie die2, OperationDie OpDie) 
    : board{board}, player1{player1}, player2{player2}, die1{die1}, die2{die2}, OpDie{OpDie}, currPlayerIndex{0}, winner{false}
    {currentPlayer = &player1;};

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
    cout << endl << "***CURRENT PLAYER: " << currentPlayer->getName() << "***" << endl;
    // Initalizes dice variables
    int diceRoll1, diceRoll2, totalDice;
    char opDieRoll;
    char reset;  // This is used to ask the user if they are done with their turn and are ready for the next player

        string currSpaceType = board.getSpace(currentPlayer->getPosition());  // This will get the current space type of the user to see if they are on a special space or if they are on a normal space (including "Start")
        if (currSpaceType == "Start" || currSpaceType == "Normal") {  // If they start their turn on a normal space (Start, Normal) they roll their dice normally to see where they will end up next turn
            diceRoll1 = currentPlayer->rollNumberDie(die1);   // Rolls Die 1
            diceRoll2 = currentPlayer->rollNumberDie(die2);   // Rolls Die 2
            opDieRoll = currentPlayer->rollOperationDie(OpDie); // Rolls operation die
            totalDice = 0;
            
            // Figures out if the user should add or subtract the dice depending on the outcome of operation die
            if (opDieRoll == '+') {  // Adds the two dice if opDie == '+'
                totalDice = diceRoll1 + diceRoll2;    
            }
            // Subtracts the two dice if opDie == '-'
            // Makes sure to subtract with (maxRoll - minRoll) so that there is no negative rolls
            else {
                if (diceRoll2 > diceRoll1) {   // If die2 > die1 -> swaps die2 and die1
                    int tempDice = diceRoll1;
                    diceRoll2 = diceRoll1;
                    diceRoll1 = tempDice;
                }
                totalDice = diceRoll1 - diceRoll2;
            }

            std::cout << "Die 1: " << diceRoll1 << endl << "Die 2: " << diceRoll2 << endl;  // Returns the outcome of both dice to the user
            std::cout << diceRoll1 << opDieRoll << diceRoll2 << endl;                       // Returns the equation (die1 +- die2)
            std::cout << "Player moves " << totalDice << " steps forward" << endl << endl;  // Returns how far the player moves forward

            currentPlayer->move(totalDice);                                                             // Moves the current player totalDice spaces forward
            std::cout << "Current space type: " << board.getSpace(currentPlayer->getPosition()) << endl; // Returns the current space type to the user so they know what will happen next turn
            std::cout << "Current position: " << currentPlayer->getPosition() << endl;               // Returns the current position to the user so they know where they are on the board
        }
        
        // If the currentPlayer starts on a special space (Even/Odd, Exit, Number, Shortcut, Loop, or Finish) then it goes through a "switch" case where the compiler chooses what happens next based off of their current space
        else {
            // If the current space type is Even -> the player has to roll an even number to move off of the space and continue advancing on the board
            if (currSpaceType == "Even") {
                std::cout << "**YOU ARE ON AN EVEN SPACE**" << endl;
                EvenOddSpace evenSpace;
                evenSpace.activateEven(*currentPlayer, die1);
            }
            // If the current space type is Odd -> the player has to roll an odd number to move off of the space and continue advancing on the board
            else if (currSpaceType == "Odd") {
                std::cout << "**YOU ARE ON AN ODD SPACE**" << endl;
                EvenOddSpace oddSpace;
                oddSpace.activateOdd(*currentPlayer, die1);
            }
            // If the current space type is Exit -> the player has to roll a specific random number (that changes every turn) to move off of the current space
            else if (currSpaceType == "Exit") {
                std::cout << "**YOU ARE ON AN EXIT SPACE**" << endl;
                ExitSpace exit(-1);
                exit.activate(*currentPlayer, die1);
            }
            // If the current space type is Number -> the player has to roll either a '+' or '-' and then they will go forward or backward a random set amount of spaces
            else if (currSpaceType == "Number") {
                std::cout << "**YOU ARE ON AN NUMBER SPACE**" << endl;
                NumberSpace number(-1);
                number.activate(*currentPlayer, OpDie);
            }
            // If the current space type is Shortcut -> the compiler gets a random number from 3 to the end of the board and advances the player to that new space
            // NOTE: If the currentPlayer is less than 3 spaces from the "Finish" -> They automatically get advanced to the Finish space
            else if (currSpaceType == "Shortcut") {
                std::cout << "**YOU ARE ON A SHORTCUT SPACE**" << endl;
                int spacesToEnd = (35 - currentPlayer->getPosition());
                ShortcutSpace shortcut(spacesToEnd);
                shortcut.activate(*currentPlayer); 
            }
            // If the current space type is Loop -> the compiler creates a loop of size 5 and the player must get exactly that many spaces to continue advancing on the board lor they keep looping until they get that many
            else if (currSpaceType == "Loop") {
                std::cout << "**YOU ARE ON A LOOP SPACE**" << endl << endl;
                EndlessLoopSpace loop(5);
                cout << "***BEFORE TURN LOOP***" << endl;
                loop.getLoop(*currentPlayer);
                loop.activate(*currentPlayer, die1);
                cout << "***AFTER TURN LOOP***" << endl << endl;
                loop.getLoop(*currentPlayer);
            }
            // If the current space type is Finish -> returns that the current player is on the Finish sace and they win the game!!!
            else {
                std::cout << "***YOU ARE ON THE FINISH SPACE AND HAVE WON THE GAME!!!***" << endl;
            }

            // After each turn it returns the currentPlayer's current space type and current position
            std::cout << endl << "Current space type: " << board.getSpace(currentPlayer->getPosition()) << endl; // Returns the current space type to the user so they know what will happen next turn
            std::cout << "Current position: " << currentPlayer->getPosition() << endl << endl;               // Returns the current position to the user so they know where they are on the board

        }
        // After each turn it returns the updated board with each player's token on their current position on the board 
        board.updateBoard(player1, player2);

        // Asks the user if they are done with their turn
        std::cout << endl << "Next turn? (Enter any character)" << endl;
        std::cin >> reset;
        std::cout << "--------------------------------------------------------------------------------" << endl; // Seperates Player 1 and Player 2 in the terminal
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
