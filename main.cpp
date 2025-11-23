// Ryne Cerra
// 11/11/25

#include <iostream>
#include "Board.hpp"
#include "Game.hpp"
using namespace std;

int main()
{
    // Creates the board 
    Board gameBoard;
    gameBoard.initalizeBoard();
    gameBoard.getBoard();

    // Initalizes name and token attributes to be used in the player1 and player2 classes
    string name;
    char token; 

    // Asks Player 1 to enter their name and the character for their token
    std::cout << "Please enter a name for player 1: ";
    cin >> name;
    std::cout << "Please enter a character (1 letter or 1 number or 1 symbol) for " << name << "'s token on the board: ";
    cin >> token;
    Player player1(name, token);  // Creates Player 1 based off the previously defined string name and character token

    // Asks Player 2 to enter their name and the character for their token
    std::cout << "Please enter a name for player 2: ";
    cin >> name;
    std::cout << "Please enter a character (1 letter or 1 number or 1 symbol) for " << name << "'s token on the board: ";
    cin >> token;
    Player player2(name, token);  // Creates Player 2 based off the previously defined string name and character token 

    // Initalizes dice variables (2 number dice (1-6) and 1 operation die (+ or -))
    NumberDie die1;
    NumberDie die2;
    OperationDie OpDie;
    
    // CREATES THE GAME!!! (based off the previously created board, 2 players, and 3 dice)
    Game game(gameBoard, player1, player2, die1, die2, OpDie);

    // Starts the game off with a quick introduction and greets the players
    string ready; // Initalizes a ready string so the users can read the introduction before playing
    game.start();
    cout << "Are you ready to start the Cool Kid Game?? (Enter any character to begin)" << endl;
    cin >> ready; // Whenever the user inputs ANYTHING the game begins!
    string _pauseLine;
    std::getline(std::cin, _pauseLine);

    // Main game loop — call takeTurn() then check once for a winner
    while (true) {
        game.takeTurn();
        if (game.checkWinner()) break;
        std::cout << "Press Enter to continue..."; // Pauses the game until the user presses Enter
        std::getline(std::cin, _pauseLine); //
    }

    // END GAME RESULTS (only happens when one of the players reaches the end of the game)
    // Returns each player's name and their final position on the board
    // Also returns how far they were from the end in an integer 0-35
    cout << endl << "***END GAME RESULTS***" << endl;
    cout << player1.getName() << ": Space " << player1.getPosition() << endl;
    cout << "Spaces to end: " << (35 - player1.getPosition()) << endl;
    cout << player2.getName() << ": Space " << player2.getPosition() << endl;
    cout << "Spaces to end: " << (35 - player2.getPosition()) << endl;
  
    return 0;
}
