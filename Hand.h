#pragma once


#include "DeckOfCards.h"
#include <vector>
#include <array>

class Hand {
public:
   
    Hand(DeckOfCards& deck);

    
    bool pair() const;
    bool twoPair() const;
    bool threeOfAKind() const;
    bool fourOfAKind() const;
    bool flush() const;
    bool straight() const;

    
    void print() const;

private:
    std::vector<Card> hand;
    std::array<int, 13> faceCounts; 
    std::array<int, 4> suitCounts;  

    void analyzeHand(); 
};


