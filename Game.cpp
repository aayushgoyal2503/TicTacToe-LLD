#include "Game.h"

Game::Game() : board(3), currentPlayerIndex(0) {}

void Game::addPlayer(Player player) {
    players.push_back(player);
}

void Game::start() {
    board.display();

    while (true) {
        Player& currentPlayer = players[currentPlayerIndex];
        cout << currentPlayer.getName() << "'s turn (" << currentPlayer.getPiece()->getSymbol() << "): ";
        int row, col;
        cin >> row >> col;

        if (!board.makeMove(row, col, currentPlayer.getPiece())) {
            cout << "Invalid move! Try again.\n";
            continue;
        }

        board.display();

        if (board.checkWin(currentPlayer.getPiece())) {
            cout << currentPlayer.getName() << " wins!\n";
            break;
        }

        if (board.isFull()) {
            cout << "It's a draw!\n";
            break;
        }

        currentPlayerIndex = (currentPlayerIndex + 1) % players.size();
    }
}
