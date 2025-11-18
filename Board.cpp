// Ryne Cerra
// 11/11/25

#include <iostream>
#include <fstream>
using namespace std;
#include "Board.hpp"
#include "Player.hpp"
#include <random>
#include <algorithm>
#include <cmath>
#include <iostream>
#include <utility>

// This function goes through a loop from 0 - 35 and creates a random number each iteration
// This random number is then put in a switch case that is used to decide the space that the current board[iteration] is equal to 
void Board::initalizeBoard() {
    for (int i = 0; i < 36; i++) {
        random_device rd; // seed source
        mt19937 gen(rd()); // Mersenne Twister engine
        uniform_int_distribution<> dist(1, 7);
        int randomNumber = dist(gen);
        // If it is the first iteration -> the board always starts with "Start"
        if (i == 0) {
            board[0] = "Start";
        }
        // If it is the last iteration (35) -> the board always ends with "Finish"
        else if (i == 35) {
            board[i] = "Finish";
        }
        // If it is iteration 1 - 34 -> assign a special space or normal space to the current space
        else {
            switch (randomNumber) {
                case 1: // If the randomNumber = 1 -> current space = "Normal"
                    board[i] = "Normal";
                    break;
                case 2: // If the randomNumber = 2 -> current space = "Even"
                    board[i] = "Even";
                    break;
                case 3: // If the randomNumber = 3 -> current space = "Odd"
                    board[i] = "Odd";
                    break;
                case 4: // If the randomNumber = 4 -> current space = "Number"
                    board[i] = "Number";
                    break;
                case 5: // If the randomNumber = 5 -> current space = "Shortcut"
                    board[i] = "Shortcut";
                    break;
                case 6: // If the randomNumber = 6 -> current space = "Loop"
                    board[i] = "Loop";
                    break;
                default: // If the randomNumber = 7 -> current space = "Exit"
                    board[i] = "Exit";
                    break;
            };
        };
    }
};

// This function is used to return the board at the start of the game
void Board::getBoard() {
    cout << "Game Board: ";
    for (int i = 0; i < 36; i++) {
        cout << i << ": " << board[i] << " | ";
    };
    cout << endl << endl;
}

// This function is used to return the board with the locations of both players at the end of each player's turn
void Board::updateBoard(Player player1, Player player2) {
    for (int i = 0; i < 36; i++) {
        // If both players are on the same space then it returns (i: board[i] (player1Token) (player2Token) | ) for the current space
        if (player1.getPosition() == i && player2.getPosition() == i) {
            cout << i << ": " << board[i] << " (" << player1.displayToken() << ") (" << player2.displayToken() << ") | ";
        }
        // If player1 is on space i then it returns (i: board[i] (player1Token) | ) for the current space
        else if (player1.getPosition() == i) {
            cout << i << ": " << board[i] << " (" << player1.displayToken() << ") | ";
        }
        // If player2 is on space i then it returns (i: board[i] (player2Token) | ) for the current space
        else if (player2.getPosition() == i) {
            cout << i << ": " << board[i] << " (" << player2.displayToken() << ") | ";
        }
        // If no player is on space i then it returns (i: board[i] | ) for the current space
        else {
            cout << i << ": " << board[i] << " | ";
        }
    }
    cout << endl;
}

// This function gets the current space on the board based off of the player's position
string Board::getSpace(int position) {
    return board[position];
}