#ifndef BOARD_H
#define BOARD_H

#include <vector>
#include <iostream>
#include "PlayingPiece.h"
using namespace std;

class Board {
private:
    int size;
    vector<vector<PlayingPiece*>> board;

public:
    Board(int n);
    bool makeMove(int row, int col, PlayingPiece* piece);
    void display() const;
    bool isFull() const;
    bool checkWin(PlayingPiece* piece);
};

#endif
