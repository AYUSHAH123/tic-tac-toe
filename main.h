#ifndef MAIN_H
#define MAIN_H

#include <vector>
#include <string>

// You MUST define enum here OR include it from somewhere
enum state {
    EMPTY = ' ',
    X_OCCUPIED = 'X',
    O_OCCUPIED = 'O'
};

// Use std:: everywhere
void print_winner(std::string winner);
void show_board(const std::vector<std::vector<state>> &board);
void input_validation(std::vector<std::vector<state>> &board, int &turn);


#endif