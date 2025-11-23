// Ryne Cerra
// 11/18/25
// This is a purely virtual space class that is used as the base for all of the different types of spaces on the board
#ifndef SPACE_H
#define SPACE_H

#include <string>

class Player;
class Board;
class NumberDie;
class OperationDie;

class Space {
public:
    Space(int pos = 0) : position(pos) {}
    virtual ~Space() = default;

    int getPosition() const { return position; }
    void setPosition(int p) { position = p; }

    // A pure virtual function to activate the space's effect on the player
    // Polymorphic activation hook used by the game.
    virtual void activate(Player& player, NumberDie* die, OperationDie* opDie, Board& board) = 0;

    // A pure virtual function to get the name of the space
    virtual std::string name() const = 0;

    // If true, the space blocks the player's normal roll/move at the start
    // of their turn and requires the space's own activation to allow leaving.
    virtual bool blocksBeforeMove() const { return false; }

protected:
    int position;
};

#endif // SPACE_HPP