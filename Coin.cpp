#include "Coin.h"
#include <cstdlib> 

// Default constructor, calls overloaded constructor with a value of 1
Coin::Coin() : Coin(1) {
    
}

// Overloaded constructor; custom denomination and performs initial flip
Coin::Coin(int value) : centValue(value) {
    static bool seeded = false;
    if (!seeded)
    {
        srand(time(0));
        seeded = true;
    }

    flip();
}

// Randomized coin flip
void Coin::flip() {
  
    isHeads = rand() % 2;
}

// Returns boolean state of the coin face
bool Coin::isItHeads() const {
    return isHeads;
}

// Converts boolean face state to string
std::string Coin::getSideUp() const {
    if (isHeads) {
        return "Heads";
    }
    else {
        return "Tails";
    }
}

// Returns monetary value of coin
int Coin::getCentValue() const {
    return centValue;
}