#include <iostream>
#include "Game.h"
#include "PlayingPiece.h"

class PieceX : public PlayingPiece {
public:
    PieceX() : PlayingPiece(PieceType::X) {}
    char getSymbol() const override { return 'X'; }
};

class PieceO : public PlayingPiece {
public:
    PieceO() : PlayingPiece(PieceType::O) {}
    char getSymbol() const override { return 'O'; }
};

int main() {
    Game game;

    PieceX* pieceX = new PieceX();
    PieceO* pieceO = new PieceO();

    Player player1("Alice", pieceX);
    Player player2("Bob", pieceO);

    game.addPlayer(player1);
    game.addPlayer(player2);
    game.start();

    delete pieceX;
    delete pieceO;

    return 0;
}
