// Ryne Cerra
// 11/11/25

#include <iostream>
#include <fstream>
using namespace std;
#include "Token.hpp"
#include <random>
#include <algorithm>
#include <cmath>
#include <iostream>
#include <utility>

// Default Constructor where the symbol is automatically set to '0'
Token::Token() 
    : symbol{'0'}
    {};

// Defined Constructor where the user enters a character symbol and then the private attribute symbol will be equal to the user's defined symbol
Token::Token(char symbol)
    : symbol{symbol}
    {};

// display -> returns the character symbol
char Token::display() const {
    return symbol;
}
