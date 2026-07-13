#include "Game.h"
#include <iostream>

using namespace std;

// Default constructor
Game::Game() : Game(1.00) {
    
}

// Overloaded constructor
Game::Game(double target) {
    targetBalance = target;
    totalScore = 0;
    rounds = 0;
    numberOfCoins = 3;

    //Dynamically allocated array of nickel, dime and quarter
    coins = new Coin[numberOfCoins]{ Coin(5), Coin(10), Coin(25) };

}

// Destructor
Game::~Game() {
  
    delete[] coins;
    coins = nullptr;
}

// Iterates through internal array and flips each coin object
void Game::FlipCoins() {
    for (int i = 0; i < numberOfCoins; i++) {
        coins[i].flip();
    }
}

// Displays current side states and denominations
void Game::printFlipResults() {
    cout << "Flip results: ";
    for (int i = 0; i < numberOfCoins; i++) {
        cout << coins[i].getCentValue() << "c (" << coins[i].getSideUp() << ")   ";
    }
    cout << endl;
}

// Converts internal integer cents to formal dollar double format and prints
void Game::printScore() const {
    cout << "Current Balance: $" << (totalScore / 100.0) << endl;
}

// Returns completed round counts
int Game::getRounds() const {
    return rounds;
}

// Returns cent score balance
int Game::getScore() const {
    return totalScore;
}

// Run the round until target match
void Game::playGame() {
    cout << "--- Starting Coin Game! Target: $" << targetBalance << " ---" << endl;

    // Loops while score is less than target
    while (totalScore < (targetBalance * 100)) {
        rounds++;
        cout << "\nRound " << rounds << ":" << endl;

        FlipCoins();
        printFlipResults();

        // Check if heads and add value
        for (int i = 0; i < numberOfCoins; i++) {
            if (coins[i].isItHeads()) {
                totalScore += coins[i].getCentValue();
            }
        }

        printScore();
    }

    // Output final results summary block
    cout << "\n==================================" << endl;
    cout << "Game Over! Target reached or exceeded." << endl;
    cout << "Total Rounds Played: " << rounds << endl;
    printScore();
    cout << "==================================" << endl;
}