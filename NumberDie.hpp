// Ryne Cerra
// 11/11/25
#ifndef NUMBERDIE_H
#define NUMBERDIE_H

#include <iostream>

class NumberDie {
    public:
// This function rolls the current Number Die based off a random 1-6 integer
        void rollNumberDie(int randomNumber);

// This function returns the roll that is decided in rollNumberDie(int)
        int getRoll();

    private:
        int roll; // This is where the current NumberDie roll is stored (integer 1 - 6)
};

#endif
