
#include "Hand.h"
#include <iostream>
#include <algorithm>

Hand::Hand(DeckOfCards& deck) {
   
    for (int i = 0; i < 5; ++i) {
        if (deck.moreCards()) {
            hand.push_back(deck.dealCard());
        }
    }
    analyzeHand();
}

void Hand::analyzeHand() {
    
    faceCounts.fill(0);
    suitCounts.fill(0);

    for (const auto& card : hand) {
        faceCounts[static_cast<int>(card.getFace())]++;
        suitCounts[static_cast<int>(card.getSuit())]++;
    }
}

bool Hand::pair() const {
    
    for (int count : faceCounts) {
        if (count == 2) return true;
    }
    return false;
}

bool Hand::twoPair() const {
    int pairCount = 0;
    for (int count : faceCounts) {
        if (count == 2) pairCount++;
    }
    return pairCount == 2;
}

bool Hand::threeOfAKind() const {
    for (int count : faceCounts) {
        if (count == 3) return true;
    }
    return false;
}

bool Hand::fourOfAKind() const {
    for (int count : faceCounts) {
        if (count == 4) return true;
    }
    return false;
}

bool Hand::flush() const {
    
    for (int count : suitCounts) {
        if (count == 5) return true;
    }
    return false;
}

bool Hand::straight() const {
    
    int consecutive = 0;
    for (int i = 0; i < 13; ++i) {
        if (faceCounts[i] == 1) {
            consecutive++;
        }
        else {
            consecutive = 0;
        }
        if (consecutive == 5) return true;
    }

    
    if (faceCounts[12] == 1 && faceCounts[0] == 1 && faceCounts[1] == 1 && faceCounts[2] == 1 && faceCounts[3] == 1) {
        return true;
    }

    return false;
}

void Hand::print() const {
    for (const auto& card : hand) {
        std::cout << card.toString() << std::endl;
    }
}