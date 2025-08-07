#ifndef GAME_H
#define GAME_H

#include <vector>
#include "Board.h"
#include "Player.h"
using namespace std;

class Game {
private:
    vector<Player> players;
    Board board;
    int currentPlayerIndex;

public:
    Game();
    void addPlayer(Player player);
    void start();
};

#endif
