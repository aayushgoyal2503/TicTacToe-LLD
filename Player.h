#ifndef PLAYER_H
#define PLAYER_H

#include <string>
#include "PlayingPiece.h"
using namespace std;

class Player {
private:
    string name;
    PlayingPiece* piece;

public:
    Player(const string& name, PlayingPiece* piece) : name(name), piece(piece) {}
    string getName() const { return name; }
    PlayingPiece* getPiece() const { return piece; }
};

#endif
