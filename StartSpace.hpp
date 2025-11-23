// Ryne Cerra
// 11/21/25
#ifndef STARTSPACE_H
#define STARTSPACE_H

#include <string>
#include "Space.hpp"

class StartSpace : public Space {
public:
    // A defined constructor that initializes the position of the Start Space
    StartSpace(int pos) : Space(pos) {}

    // The Start Space does not have any special activation, so we can leave it empty but it will still overrire the pure virtual function
    void activate(Player& player, NumberDie* die, OperationDie* opDie, Board& board) override { (void)player; (void)die; (void)opDie; (void)board; }
    
    // Overrides the pure virtual function to change the name of the space to Start Space
    std::string name() const override { return "Start Space"; }
};

#endif
