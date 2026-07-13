#pragma once
#include "Coin.h"

// Class specification 
class Game {
private:
    // Dynamic array of Coin objects.
    Coin* coins;          
    int numberOfCoins;    
    double targetBalance; 
    int totalScore;       
    int rounds;          

    void FlipCoins();         
    void printFlipResults();   

public:
    Game();                   
    Game(double target);      
    ~Game();                  

    void printScore() const;  
    int getRounds() const;    
    int getScore() const;     
    void playGame();          
};


