#pragma once
#include <string>
#include <iostream>
using namespace std;

class Coin {
private:
  
    bool isHeads;         
    const int centValue;   

public:
   
    Coin();                     // Default constructor 
    Coin(int value);            // Overloaded constructor 
    void flip();                
    bool isItHeads() const;     
    std::string getSideUp() const; 
    int getCentValue() const;   
};


