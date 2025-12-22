
#include "DeckOfCards.h"
#include "Hand.h"
#include <iostream>

int main() {
    DeckOfCards deck;
    deck.shuffle();

    Hand hand(deck);

    std::cout << "Elindeki Kartlar:" << std::endl;
    hand.print();
    std::cout << "-----------------" << std::endl;

    if (hand.pair()) std::cout << "Pair (Bir Cift) var!" << std::endl;
    if (hand.twoPair()) std::cout << "Two Pair (Iki Cift) var!" << std::endl;
    if (hand.threeOfAKind()) std::cout << "Three of a Kind (Uclu) var!" << std::endl;
    if (hand.fourOfAKind()) std::cout << "Four of a Kind (Dortlu) var!" << std::endl;
    if (hand.flush()) std::cout << "Flush (Renk) var!" << std::endl;
    if (hand.straight()) std::cout << "Straight (Kent) var!" << std::endl;

    return 0;
}