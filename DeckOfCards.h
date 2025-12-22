#pragma once


#include "Card.h"
#include <vector>

class DeckOfCards {
public:
    
    DeckOfCards();

   
    void shuffle();

    
    Card dealCard();

  
    bool moreCards() const;

private:
    std::vector<Card> deck;
    unsigned int currentCard; 
};


