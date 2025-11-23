// Ryne Cerra
// 11/21/25
#ifndef FINISHSPACE_H
#define FINISHSPACE_H

#include <string>
#include "Space.hpp"

class FinishSpace : public Space {
public:
    // A defined constructor that initializes the position of the Finish Space
    FinishSpace(int pos) : Space(pos) {}

    // The Finish Space does not have any special activation, so we can leave it empty but it will still override the pure virtual function
    void activate(Player& player, NumberDie* die, OperationDie* opDie, Board& board) override { (void)player; (void)die; (void)opDie; (void)board; }

    // Overrides the pure virtual function to change the name of the space to Finish Space
    std::string name() const override { return "Finish Space"; }
};

#endif
