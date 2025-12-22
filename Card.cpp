
#include "Card.h"
#include <format> 

const std::string Card::faceNames[] = {
    "Deuce", "Three", "Four", "Five", "Six", "Seven", "Eight", "Nine", "Ten", "Jack", "Queen", "King", "Ace"
};

const std::string Card::suitNames[] = {
    "Hearts", "Diamonds", "Clubs", "Spades"
};

Card::Card(Face face, Suit suit) : face(face), suit(suit) {}

std::string Card::toString() const {
   
    return faceNames[static_cast<int>(face)] + " of " + suitNames[static_cast<int>(suit)];
}

Card::Face Card::getFace() const {
    return face;
}

Card::Suit Card::getSuit() const {
    return suit;
}