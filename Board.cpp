#include "Board.h"

Board::Board(int n) : size(n) {
    board = vector<vector<PlayingPiece*>>(n, vector<PlayingPiece*>(n, nullptr));
}

bool Board::makeMove(int row, int col, PlayingPiece* piece) {
    if (row < 0 || row >= size || col < 0 || col >= size || board[row][col] != nullptr)
        return false;

    board[row][col] = piece;
    return true;
}

void Board::display() const {
    for (int i = 0; i < size; ++i) {
        for (int j = 0; j < size; ++j) {
            if (board[i][j] == nullptr)
                cout << "_ ";
            else
                cout << board[i][j]->getSymbol() << " ";
        }
        cout << endl;
    }
}

bool Board::isFull() const {
    for (int i = 0; i < size; ++i)
        for (int j = 0; j < size; ++j)
            if (board[i][j] == nullptr)
                return false;
    return true;
}

bool Board::checkWin(PlayingPiece* piece) {
    char symbol = piece->getSymbol();

    // Check rows and columns
    for (int i = 0; i < size; ++i) {
        bool row = true, col = true;
        for (int j = 0; j < size; ++j) {
            if (board[i][j] == nullptr || board[i][j]->getSymbol() != symbol)
                row = false;
            if (board[j][i] == nullptr || board[j][i]->getSymbol() != symbol)
                col = false;
        }
        if (row || col) return true;
    }

    // Check diagonals
    bool diag1 = true, diag2 = true;
    for (int i = 0; i < size; ++i) {
        if (board[i][i] == nullptr || board[i][i]->getSymbol() != symbol)
            diag1 = false;
        if (board[i][size - i - 1] == nullptr || board[i][size - i - 1]->getSymbol() != symbol)
            diag2 = false;
    }

    return diag1 || diag2;
}
