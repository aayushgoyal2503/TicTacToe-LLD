#include "PlayingPiece.h"

class PieceO : public PlayingPiece {
public:
    PieceO() : PlayingPiece(PieceType::O) {}

    char getSymbol() const override {
        return 'O';
    }
};
