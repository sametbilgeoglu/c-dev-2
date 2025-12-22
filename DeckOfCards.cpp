
#include "DeckOfCards.h"
#include <algorithm> 
#include <random>    
#include <chrono>    

DeckOfCards::DeckOfCards() : currentCard(0) {
    
    for (int s = 0; s < 4; ++s) {
        for (int f = 0; f < 13; ++f) {
            deck.emplace_back(static_cast<Card::Face>(f), static_cast<Card::Suit>(s));
        }
    }
}

void DeckOfCards::shuffle() {
    currentCard = 0; 
    
    unsigned seed = std::chrono::system_clock::now().time_since_epoch().count();
    
    std::shuffle(deck.begin(), deck.end(), std::default_random_engine(seed));
}

Card DeckOfCards::dealCard() {
    return deck[currentCard++];
}

bool DeckOfCards::moreCards() const {
    return currentCard < deck.size();
}