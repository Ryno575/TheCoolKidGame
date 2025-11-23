// Ryne Cerra
// 11/21/25
#ifndef NORMALSPACE_H
#define NORMALSPACE_H

#include <string>
#include "Space.hpp"

class NormalSpace : public Space {
public:
    // A defined constructor that initializes the position of the Normal Space
    NormalSpace(int pos) : Space(pos) {}

    // The Normal Space does not have any special activation, so we can leave it empty but it will still override the pure virtual function
    void activate(Player& player, NumberDie* die, OperationDie* opDie, Board& board) override { (void)player; (void)die; (void)opDie; (void)board; }

    // Overrides the pure virtual function to change the name of the space to Normal Space
    std::string name() const override { return "Normal Space"; }
};

#endif
