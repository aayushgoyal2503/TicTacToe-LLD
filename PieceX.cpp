#include "PlayingPiece.h"

class PieceX : public PlayingPiece {
public:
    PieceX() : PlayingPiece(PieceType::X) {}

    char getSymbol() const override {
        return 'X';
    }
};
