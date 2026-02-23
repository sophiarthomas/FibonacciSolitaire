#pragma once
#include <iostream>
using namespace std;

class Card {
public:
    Card(); //create a "default" card which will be a Joker
    Card(char r, char s); //constructor to create a card, setting the rank and suit
    int getValue(); //return the point value of the card. Ace = 1, 2 thru 10, Jack = 11, Q = 12, K = 13, Joker = 0
    void show(); //show the card using 2 fields... Ace of Spade:AS, Ten of Diamond: 10D, Joker = XX - should never be in the deck
 
private: 
    char rank;
    char suit;
};