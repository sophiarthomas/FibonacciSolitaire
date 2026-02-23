#pragma once
#include <iostream>
#include "Card.h"
#include <vector>
using namespace std;


class Deck {
public: 
    Deck();
    void newDeck();
    Card deal();
    void shuffle();
    bool isEmpty();
    void show();

private: 
    std::vector<Card> myDeck; //creating a vector of cards named deck?

};