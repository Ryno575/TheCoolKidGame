// Ryne Cerra
// 11/11/25

#include <iostream>
#include <fstream>
using namespace std;
#include "ShortcutSpace.hpp"
#include <random>
#include <algorithm>
#include <cmath>
#include <iostream>
#include <utility>

#include "Player.hpp"
#include "NumberDie.hpp"

// Defined Constructor that takes the current user's distance to the "Finish" space and returns to the user that distance
ShortcutSpace::ShortcutSpace(int spacesToEnd)
    : spacesToEnd{spacesToEnd} 
    {cout << "You are " << spacesToEnd << " spaces to the 'Finish' space" << endl;};

// This function is used to move the player a random number anywhere between (3 - (spacesToEnd - 1)) [unless the end is < 3 where they will automatically be pushed to the end] spaces forward
void ShortcutSpace::activate(Player& player) {
    // If the distance to the end is more than 3 then they move anywhere between 3 and (spacesToEnd - 1) spaces forward
    if (spacesToEnd > 3) {
        random_device rd; // seed source
        mt19937 gen(rd()); // Mersenne Twister engine
        uniform_int_distribution<> dist(3, spacesToEnd - 1);
        int randomNumber = dist(gen);
        player.move(randomNumber);
        cout << "You have moved " << randomNumber << " spaces" << endl;
    }
    // If the distance to end is 3 or less then they automatically move to the end
    else {
        player.move(spacesToEnd);
        cout << "The shortcut took you the Finish!!" << endl;
    }
};