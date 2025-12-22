#pragma once

#include <string>

class Card {
public:
    
    enum class Face {
        Deuce = 0, Three, Four, Five, Six, Seven, Eight, Nine, Ten, Jack, Queen, King, Ace
    };

    enum class Suit {
        Hearts = 0, Diamonds, Clubs, Spades
    };

    
    Card(Face face, Suit suit);

   
    std::string toString() const;

    
    Face getFace() const;
    Suit getSuit() const;

   
    static const std::string faceNames[];
    static const std::string suitNames[];

private:
    Face face;
    Suit suit;
};

