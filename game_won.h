#ifndef GAME_WON_H
#define GAME_WON_H

#include <vector>
#include <string>
#include "main.h"

std::string won_cond(int &turn);
bool is_won(std::vector<std::vector<state>> &board, int &turn);

#endif