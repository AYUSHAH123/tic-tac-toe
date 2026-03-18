/* run this program using the console pauser or add your own getch, system("pause") or input loop */
#include <iostream>
#include <vector>
#include <limits>

using namespace std;

enum state {
	EMPTY = ' ',
	X_OCCUPIED = 'X',
	O_OCCUPIED = 'O'
};

int turn {0};

void show_board(const std::vector<vector<state>> &board) {
	cout << "--------------------------------------------------" << endl;
	for (size_t i = 0; i <= 2; i++) {
		cout << (char)board.at(i).at(0) << "|" << (char)board.at(i).at(1) << "|" << (char)board.at(i).at(2) << endl;
	}
}

void input_validation(std::vector<vector<state>> &board) {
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

void won_cond() {
	if (turn % 2 == 1) {
		cout << "--------------------------------------------------" << endl;
		cout << "Game End!\n Winner is X." << endl;
	} else {
		cout << "--------------------------------------------------" << endl;
		cout << "Game End!\n Winner is O." << endl;
	}
}

bool is_won(std::vector<vector<state>> &board) {
	if (board.at(0).at(0) != EMPTY and board.at(0).at(0) == board.at(0).at(1) and board.at(0).at(1) == board.at(0).at(2)) {
		won_cond();
		return true;
	} else if (board.at(1).at(0) !=EMPTY and board.at(1).at(0) == board.at(1).at(1) and board.at(1).at(1) == board.at(1).at(2)) {
		won_cond();
		return true;
	} else if (board.at(2).at(0) != EMPTY and board.at(2).at(0) == board.at(2).at(1) and board.at(2).at(1) == board.at(2).at(2)) {
		won_cond();
		return true;
	} else if (board.at(0).at(0) !=EMPTY and board.at(0).at(0) == board.at(1).at(0) and board.at(1).at(0) == board.at(2).at(0)) {
		won_cond();
		return true;
	} else if (board.at(0).at(1) != EMPTY and board.at(0).at(1) == board.at(1).at(1) and board.at(1).at(1) == board.at(2).at(1)) {
		won_cond();
		return true;
	} else if (board.at(0).at(2) != EMPTY and board.at(0).at(2) == board.at(1).at(2) and board.at(1).at(2) == board.at(2).at(2)) {
		won_cond();
		return true;
	} else if (board.at(0).at(0) != EMPTY and board.at(0).at(0) == board.at(2).at(2) and board.at(2).at(2) == board.at(1).at(1)) {
		won_cond();
		return true;
	} else if (board.at(0).at(2) != EMPTY and board.at(0).at(2) == board.at(1).at(1) and board.at(1).at(1) == board.at(2).at(0)) {
		won_cond();
		return true;
	} else {
		return false;
	}
}

int main(int argc, char** argv) {

	vector<vector<state>> board = {
		{EMPTY,EMPTY,EMPTY},
		{EMPTY,EMPTY,EMPTY},
		{EMPTY,EMPTY,EMPTY}
	};

	for (size_t i = 0; i<=9; i++) {
		show_board(board);
		if (i == 9) {
			cout << "--------------------------------------------------" << endl;
			cout << "Game Ended\nThe game was a draw." << endl;
			break;
		}
		input_validation(board);
		if (is_won(board)) {
			show_board(board);
			break;
		}
	}
}