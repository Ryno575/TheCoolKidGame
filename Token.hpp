// Ryne Cerra
// 11/11/25
#ifndef TOKEN_H
#define TOKEN_H

#include <iostream>

class Token {
    public:
// Default Constructor where the symbol is automatically set to '0'
        Token();

// Defined Constructor where the user enters a character symbol and then the private attribute symbol will be equal to the user's defined symbol
        Token(char symbol);

// display -> returns the character symbol
        char display() const;
    private:
        char symbol; // This is where the character symbol is stored
};

#endif
