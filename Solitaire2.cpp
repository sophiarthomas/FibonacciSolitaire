// Maximillian Son
// CECS 325-02
// Prog 1 - Fibonacci Solitaire
// 09/26/2023
//
// I certify that this program is my own original work. I did not copy any part of this program from any other source. I further certify that I typed each and every line of code in this program.

//  main.cpp
//  Fibonacci Solitaire
//
//  Created by Maximillian Son on 9/22/23.
//
#include "Deck.cpp"
#include "Card.cpp"
#include <iostream>
#include <vector>
#include <string>
using namespace std;

bool isFibo(int n);

int main()
{

    int games = 0;
    int choice;
    bool ingame = true;
    Deck d;

    while (ingame != false)
    {
        cout << "Welcome to Fibonacci Solitaire!\n" << endl;
        cout << "Menu:\n";
        cout << "1) Create New Deck\n";
        cout << "2) Display Deck\n";
        cout << "3) Shuffle Deck\n";
        cout << "4) Play Fibo Solitaire\n";
        cout << "5) Win Fibo Solitaire\n";
        cout << "6) Exit\n";
        cout << "Enter your choice: \n";
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            cout << "Create New Deck\n";
            d.newDeck();
        }

        case 2:
        {
            cout << "Display Deck\n";
            d.show();
        }

        case 3:
        {
            cout << "Shuffle Deck\n";
            d.shuffle();
            break;
        }

        case 4:
        {
            
            
            cout << "Play Fibo Solitaire" << endl;
            ++games;
            d.newDeck();
            d.shuffle();

            int sum = 0;
            int piles = 0;

            for (int i = 0; i < 52; i++)
            {
                Card deal = d.deal();
                int val = deal.getValue();
                sum += val;
                deal.show();
                cout << ", ";

                if (i == 51)
                {
                    if (isFibo(sum))
                    {
                        cout << "Fibo: " << sum << endl
                             << "Winner in " << piles << " piles!\n";
                    }
                    else
                    {
                        cout << "Last pile NOT fibo: " << sum << endl
                             << "Loser in " << piles << " piles!\n";
                    }
                }
                else if (isFibo(sum))
                {
                    cout << "Fibo: " << sum << endl;
                    sum = 0;
                    piles++;
                }
            }

            
        }

        case 5:
        {
            cout << "Win Fibo Solitaire" << endl;
            bool win = false;
            while (win == false)
            {
                d.newDeck();
                d.shuffle();
                games++;
                int sum = 0;
                int piles = 1;

                for (int i = 0; i < 52, d.isEmpty() == false; i++)
                {
                    Card deal = d.deal();
                    int val = deal.getValue();
                    sum += val;
                    deal.show();
                    cout << ", ";

                    if (i == 51)
                    {
                        if (isFibo(sum))
                        {
                            cout << "Fibo: " << sum << endl
                                 << "Winner in " << piles << " piles!" << endl;
                            cout << endl
                                 << "Games Played: " << games << endl;
                            win = true;
                        }
                        else
                        {
                            cout << "Last pile NOT fibo: " << sum << endl
                                 << "Loser in " << piles << " piles!\n"
                                 << endl;
                        }
                    }
                    else if (isFibo(sum))
                    {
                        cout << "Fibo: " << sum << endl;
                        sum = 0;
                        piles++;
                    }
                }
            }
            
        }
        case 6:
        {
            cout << "Exit" << endl;
            ingame = true;
            break;
        }

        default:
        {
            cout << "Invalid choice." << endl;
            break;
        }
        }
    }

    return 0;
}

bool isFibo(int n) // if its a fibo sequence
{
    if (n == 0 || n == 1)
        return true; // true is these outputs

    int a = 0;
    int b = 1;
    while (b < n)
    {
        int temp = b;
        b = a + b; // add last two nums together
        a = temp;
    }

    return b == n; // return boolean
}
