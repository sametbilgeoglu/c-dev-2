
#include "DeckOfCards.h"
#include <iostream>

int main() {
    DeckOfCards deck;
    deck.shuffle();

    
    int count = 1;
    while (deck.moreCards()) {
        Card c = deck.dealCard();
        std::cout << count << ": " << c.toString() << std::endl;
        count++;
    }

    return 0;
}