#ifndef PLAYINGPIECE_H
#define PLAYINGPIECE_H

enum class PieceType {
    X,
    O
};

class PlayingPiece {
protected:
    PieceType pieceType;

public:
    PlayingPiece(PieceType type) : pieceType(type) {}
    virtual ~PlayingPiece() = default;

    PieceType getType() const {
        return pieceType;
    }

    virtual char getSymbol() const = 0;
};

#endif
