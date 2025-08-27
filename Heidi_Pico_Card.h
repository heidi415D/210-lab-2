// Heidi_Pico_Card.h

#ifndef HEIDI_PICO_CARD_H
#define HEIDI_PICO_CARD_H

#include <string>
using namespace std;

class Card {
public:
    Card(int faceIndex, int suitIndex); // Constructor

    string toString() const; // Converts card to "Face of Suit" string

private:
    int face;
    int suit;

    static const string faces[13];
    static const string suits[4];
};

#endif
