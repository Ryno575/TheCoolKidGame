// Ryne Cerra
// 11/11/25

#include <iostream>
#include <random>

#include "Board.hpp"
#include "Player.hpp"



// This function goes through a loop from 0 - 35 and creates a random number each iteration
// This random number is then put in a switch case that is used to decide the space that the current board[iteration] is equal to 
void Board::initalizeBoard() {
    // index 0: Start
    spaces.push_back(std::make_unique<StartSpace>(0));

    // fill indexes 1 - 34 randomly with either an EvenSpace, OddSpace, NumberSpace, ExitSpace, ShortcutSpace, EndlessLoopSpace, or NormalSpace
    std::random_device rd; // seed source
    std::mt19937 gen(rd()); // Mersenne Twister engine
    std::uniform_int_distribution<> dist(0, 6);

    for (int i = 1; i <= 34; i++) {
        int randomNumber = dist(gen);
        switch (randomNumber) {   // Chooses a number 0 - 6 and creates a space based on that number
            // If randomNumber is 0 then it creates a NormalSpace
            case 0:
                spaces.push_back(std::make_unique<NormalSpace>(i));
                break;
            // If randomNumber is 1 then it creates an EvenSpace
            case 1:
                spaces.push_back(std::make_unique<EvenSpace>(i));
                break;
            // If randomNumber is 2 then it creates an OddSpace
            case 2:
                spaces.push_back(std::make_unique<OddSpace>(i));
                break;
            // If randomNumber is 3 then it creates a NumberSpace
            case 3:
                spaces.push_back(std::make_unique<NumberSpace>(i));
                break;
            // If randomNumber is 4 then it creates a ShortcutSpace
            case 4:
                spaces.push_back(std::make_unique<ShortcutSpace>(i, 35 - i));
                break;
            // If randomNumber is 5 then it creates an EndlessLoopSpace
            case 5:
                spaces.push_back(std::make_unique<EndlessLoopSpace>(i));
                break;
            // If randomNumber is 6 then it creates an ExitSpace
            default:
                spaces.push_back(std::make_unique<ExitSpace>(i));
                break;
        }
    }

    // index 35: Finish
    spaces.push_back(std::make_unique<FinishSpace>(35));
}

// This function is used to return the board at the start of the game
void Board::getBoard() {
    std::cout << "Game Board: ";
    for (const auto& obj : spaces) {
        std::cout << obj->name() << " | ";
    };
    std::cout << std::endl << std::endl;
}

// Prints the board showing both players' tokens at their current positions
void Board::updateBoard(const Player& player1, const Player& player2) {
    std::cout << std::endl << "Game Board: ";
    for (size_t i = 0; i < spaces.size(); ++i) {
        std::cout << spaces[i]->name();

        // Shows the tokens if players are on this space
        bool p1 = (player1.getPosition() == static_cast<int>(i));
        bool p2 = (player2.getPosition() == static_cast<int>(i));
        if (p1 || p2) {  // If either player is on the current space then it returns (spaceName (player1Token, player2Token) | )
            std::cout << " (";
            if (p1) std::cout << player1.displayToken(); // If player 1 is on the current space then it returns player 1's token
            if (p1 && p2) std::cout << ",";              // If both players are on the current space then it returns a comma between the two tokens
            if (p2) std::cout << player2.displayToken(); // If player 2 is on the current space then it returns player 2's token
            std::cout << ")";
        }

        std::cout << " | ";
    }
    std::cout << std::endl << std::endl;
}

// Returns the name of the space at position (or empty string if out of range)
std::string Board::getSpace(int position) {
    if (position < 0 || position >= static_cast<int>(spaces.size())) return std::string();
    return spaces[position]->name();
}

// Return a pointer to the Space at the given position (or nullptr if out of range)
Space* Board::getSpacePtr(int position) {
    if (position < 0 || position >= static_cast<int>(spaces.size())) return nullptr;
    return spaces[position].get();
}