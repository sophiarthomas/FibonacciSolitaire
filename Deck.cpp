#include "Deck.h"


Deck::Deck() {
	char ranks[] = {'A', '2', '3', '4', '5', '6', '7', '8', '9', 'T', 'J', 'Q', 'K'};
	char suits[] = {'S', 'H', 'D', 'C' };

	for (int suit = 0; suit < 4; suit++) { //suits
		for (int rank = 0; rank < 13; rank++) { //ranks
			myDeck.push_back(Card(ranks[rank],suits[suit]));
		}
	}
}

void Deck::newDeck() {
//reset the deck so it looks like a new deck
	*this = Deck();
}

Card Deck::deal() {
//deal a card from the top of the deck
	if (not isEmpty()) {
		Card deltCard = myDeck.back();
		myDeck.pop_back();
		return deltCard;
	} else {
		Card joker;
		return joker;
	}
}

void Deck::shuffle() {
//shuffle the cards in the deck
	if (not isEmpty()) {
		int deckSize = myDeck.size();
		for (int i = 0; i < deckSize; i++) {
			int x = rand()%(deckSize);
			int y = rand()%(deckSize);
			swap(myDeck[x], myDeck[y]);
    	}
	}
}

bool Deck::isEmpty() {
	if (myDeck.size() == 0){
		return true;
	} else {
		return false;
	}
}

void Deck::show() {
// show all the cards in the deck: 13 columns and 4 rows
	int count = 0;

	if (isEmpty() == true) {
		std::cout<<"The Deck is Empty"<<endl;	
	}

	for (Card card : myDeck)  {
		card.show();
		std::cout<< " ";
		count++;

		if (count % 13 == 0) {
			std:cout<<endl;
		}
	}
}


