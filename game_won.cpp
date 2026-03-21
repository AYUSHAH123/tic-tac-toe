#include "game_won.h"
#include "main.h"
#include <string>
#include <vector>

using namespace std;

bool is_won(std::vector<std::vector<state>> &board, const int &turn) {
	
	if (board.at(0).at(0) != EMPTY and board.at(0).at(0) == board.at(0).at(1) and board.at(0).at(1) == board.at(0).at(2)) {
		print_winner(won_cond(turn));
		return true;
	} else if (board.at(1).at(0) !=EMPTY and board.at(1).at(0) == board.at(1).at(1) and board.at(1).at(1) == board.at(1).at(2)) {
		print_winner(won_cond(turn));
		return true;
	} else if (board.at(2).at(0) != EMPTY and board.at(2).at(0) == board.at(2).at(1) and board.at(2).at(1) == board.at(2).at(2)) {
		print_winner(won_cond(turn));
		return true;
	} else if (board.at(0).at(0) !=EMPTY and board.at(0).at(0) == board.at(1).at(0) and board.at(1).at(0) == board.at(2).at(0)) {
		print_winner(won_cond(turn));
		return true;
	} else if (board.at(0).at(1) != EMPTY and board.at(0).at(1) == board.at(1).at(1) and board.at(1).at(1) == board.at(2).at(1)) {
		print_winner(won_cond(turn));
		return true;
	} else if (board.at(0).at(2) != EMPTY and board.at(0).at(2) == board.at(1).at(2) and board.at(1).at(2) == board.at(2).at(2)) {
		print_winner(won_cond(turn));
		return true;
	} else if (board.at(0).at(0) != EMPTY and board.at(0).at(0) == board.at(2).at(2) and board.at(2).at(2) == board.at(1).at(1)) {
		print_winner(won_cond(turn));
		return true;
	} else if (board.at(0).at(2) != EMPTY and board.at(0).at(2) == board.at(1).at(1) and board.at(1).at(1) == board.at(2).at(0)) {
		print_winner(won_cond(turn));
		return true;
	} else {
		return false;
	}
}

std::string won_cond(const int &turn) {
    if (turn % 2 != 0) {
        return "X has won.";
    } else {
        return "O has won.";
    }
}