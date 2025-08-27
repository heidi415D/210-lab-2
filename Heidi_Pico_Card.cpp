// Heidi_Pico_Card.cpp

#include "Heidi_Pico_Card.h"

// comment 1: Defining the 13 card face names from Ace to King
const string Card::faces[13] = {
    "Ace", "Deuce", "Three", "Four", "Five", "Six", "Seven",
    "Eight", "Nine", "Ten", "Jack", "Queen", "King"
};

// comment 2: Defining the 4 suits: Hearts, Diamonds, Clubs, Spades
const string Card::suits[4] = {
    "Hearts", "Diamonds", "Clubs", "Spades"
};

// comment 3: Constructor that sets the face and suit using passed indexes
Card::Card(int faceIndex, int suitIndex) {
    face = faceIndex;
    suit = suitIndex;
}

// comment 4: Combines face and suit into a string like "Ace of Hearts"
string Card::toString() const {
    return faces[face] + " of " + suits[suit];
}
