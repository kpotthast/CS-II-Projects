//Kate Potthast
//CS II
//July 10, 2026
//Coin Flip Game

#include <iostream>
#include <cstdlib> 
#include <ctime>   
#include <iomanip>
#include "Coin.h"  
#include "Game.h"  

using namespace std;

int main() {

    cout << fixed << showpoint << setprecision(2);

    cout << endl << "       PART 1       " << endl << endl;

    Coin demoCoin;
    int headsCount = 0;
    int tailsCount = 0;

    // Execute standard loop 20 times tracking outcomes
    for (int i = 1; i <= 20; i++) {
        demoCoin.flip();
        cout << "Flip #" << i << ": " << demoCoin.getSideUp() << endl;

        if (demoCoin.isItHeads()) {
            headsCount++;
        }
        else {
            tailsCount++;
        }
    }

    // Output total count summaries
    cout << "\nResults:" << endl;
    cout << "Heads: " << headsCount << endl;
    cout << "Tails: " << tailsCount << endl;

    cout << endl << "       PART 2       " << endl << endl;

    // Instantiate the Game manager
    Game regularGame;

    // Begin playing game logic
    regularGame.playGame();

    return 0;
}