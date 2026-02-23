#include "Card.h"
#include <vector>
using namespace std;

Card::Card() {
	rank = 'X';
	suit = 'X';
}
		
Card::Card(char r, char s) {
	rank = r;
	suit = s; 
}
		
int Card::getValue() { 
	if (rank == 'A') {
		return 1;
	} else if (rank == 'J' || rank == 'Q' || rank == 'K' || rank == 'T') {
		return 10; 
	} else if (rank >= '2' && rank <= '9') {
		return rank - '0';
	} 
	return 0;
}

void Card::show() {
	//checks for the special case of 10 - T 
	if (rank == 'T'){
		std::cout << "10" << suit;
	} else {
		std::cout << rank << suit;
	}	
}

