/* run this program using the console pauser or add your own getch, system("pause") or input loop */
#include <iostream>
#include <vector>
#include <limits>
#include "main.h"
#include "game_won.h"

using namespace std;

void print_winner(std::string winner) {
	cout << "--------------------------------------------------" << endl;
	cout << "Game Ended!\n" << winner;
}

void show_board(const std::vector<vector<state>> &board) {
	cout << "--------------------------------------------------" << endl;
	for (size_t i = 0; i <= 2; i++) {
		cout << (char)board.at(i).at(0) << "|" << (char)board.at(i).at(1) << "|" << (char)board.at(i).at(2) << endl;
	}
}

void input_validation(std::vector<vector<state>> &board, int &turn) {
	int row {0};
	int col {0};

	cout << "--------------------------------------------------" << endl;
	cout << "Enter two positions seprated by space(row col): ";
	
	while(!(cin >> row >> col) or (row>2 or row<0 or col>2 or col<0) or (!(board.at(row).at(col) == EMPTY))) {
		cout << "--------------------------------------------------" << endl;
		cout << "Error: Invalid input! Please enter a whole number, among 0 and 2:\n";
		cout << "--------------------------------------------------" << endl;
		cout << "Try again: \nEnter two positions seprated by space(row col): ";

		cin.clear();

		cin.ignore(numeric_limits<streamsize>::max(), '\n');
	}
		
	if (turn % 2 == 0) {

		board.at(row).at(col) = X_OCCUPIED;
		
		turn+=1;
	} else {
		
		board.at(row).at(col) = O_OCCUPIED;
		
		turn+=1;
	}
}

int main(int argc, char** argv) {

	vector<vector<state>> board = {
    	{EMPTY,EMPTY,EMPTY},
    	{EMPTY,EMPTY,EMPTY},
    	{EMPTY,EMPTY,EMPTY}
	};
	int turn {0};

	for (size_t i = 0; i<=9; i++) {
		show_board(board);
		if (i == 9) {
			cout << "--------------------------------------------------" << endl;
			cout << "Game Ended\nThe game was a draw." << endl;
			break;
		}
		input_validation(board, turn);
		if (turn > 4) {
			if (is_won(board, turn)) {
				show_board(board);
				break;
			}
		}
	}
}