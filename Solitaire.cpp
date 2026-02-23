// 	Sophia Thomas
//	CECS 325-02
//	Prog 1 – Solitaire Fibonacci
// 	09/26/2023
//
//          I certify that this program is my own original work. I did not copy any part of this program from
//          any other source. I further certify that I typed each and every line of code in this program.

#include "Deck.h"
#include "Card.h"
#include <vector>
#include <iostream>
#include <stdlib.h>
#include <stdexcept> //throw exceptions
#include <typeinfo>  //debugging
using namespace std;
int fibo(int n)
{
    if (n == 1 || n == 0)
        return 1;
    else
        return fibo(n - 1) + fibo(n - 2);
}
bool isFibo(int sum)
{
    // creating a vector with the first 12 fibonacci numbers
    std::vector<int> fiboNums;
    for (int i = 0; i < 12; i++)
    {
        fiboNums.push_back(fibo(i));
    }
    // Comparing the sum to the first 12 fiobnacci numbers
    for (int fiboNum : fiboNums)
    {
        if (fiboNum == sum)
        {
            return true;
        }
    }
    return false;
}
void single_play(Deck &playing_deck, bool &game_won)
{
    std::cout << "Playing Fibonacci Soliataire" << endl;
    // check if the deck is empty
    if (playing_deck.isEmpty())
    {
        std::cout << "Deck is Empty. Select option 1 to create a new deck!!" << endl;
    }
    else
    {
        int sum = 0;
        int pile_num = 0;

        // while the deck isnt empty we run thru the game
        while (!(playing_deck.isEmpty()))
        {
            Card delt_card = playing_deck.deal();
            delt_card.show();
            std::cout << " ";
            sum += delt_card.getValue();

            // if the sum isFibo and deck isn't empty
            if (isFibo(sum) == true && !(playing_deck.isEmpty()))
            {
                std::cout << "  Fibo: " << sum << endl;
                sum = 0;
                pile_num++;
            }
        }

        pile_num++; // accounts for the last pile
        if (isFibo(sum) == true)
        {
            std::cout << "  Fibo: " << sum << endl;
            std::cout << endl
                      << "Winner in " << pile_num << " piles!\n";
            game_won = true;
        }
        else if (isFibo(sum) == false)
        {
            std::cout << "Last pile NOT Fibo: " << sum << endl;
            std::cout << endl
                      << "Loser in " << pile_num << " pile(s)!\n";
        }
    }
}

int main()
{

    // MAIN MENU OPTIONS
    srand(time(0));
    std::cout << "\t\tWelcome to Fibonacci Solitaire!" << endl;
    Deck myDeck;
    bool options = true;
    while (options)
    {
        std::cout << endl
                  << "1) Create New Deck\n2) Display Deck\n3) Shuffle Deck\n4) Play Fibo Solitaire\n5) Win Fibo Solitaire\n6) Exit\n";
        int user;

        // Checking for valid user input
        while (true)
        {
            try
            {
                std::cout << "Enter Option: ";
                std::cin >> user; // Get user input, if not a int throw exceptions
                if (std::cin.fail())
                {
                    throw invalid_argument("Must enter an integer");
                }
                if (user < 0 || user > 6)
                {
                    throw invalid_argument("Must enter an integer between 1-6");
                }
                break;
            }
            catch (const std::invalid_argument &invalid)
            {
                cout << "Invalid Input. " << invalid.what() << endl;
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            }
        }
        bool empty = myDeck.isEmpty();

        if (user == 1)
        {
            myDeck.newDeck();
            std::cout << "New Deck Created." << endl;
        }
        else if (user == 2)
        {
            myDeck.show();
        }
        else if (user == 3)
        {
            if (empty)
            {
                std::cout << "Deck is Empty. Cannot shuffle!";
            }
            else
            {
                myDeck.shuffle();
                std::cout << "Deck Shuffled." << endl;
            }
        }
        else if (user == 4)
        {
            bool game_won = false;
            single_play(myDeck, game_won);
        }
        else if (user == 5)
        {
            // play game until you win
            int games_played = 0;
            // keep track of a winning game
            bool game_won = false;

            while (game_won != true)
            {
                myDeck.newDeck();
                myDeck.shuffle();
                // std::cout<<"shuffled deck: "<<endl;
                // myDeck.show();
                single_play(myDeck, game_won);
                games_played++;
            }
            std::cout << "games played: " << games_played << endl;
        }
        else if (user == 6)
        {
            options = false;
        }
    }
    return 0;
}