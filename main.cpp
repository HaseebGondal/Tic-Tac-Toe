#include <SFML/Graphics.hpp>
#include <vector>
#include <string>

enum class Gameevents {
	Starting, Playing, GameOver
};

int CheckWinner(std::vector<std::vector<int>>& Board) {
	for (int i = 0; i < 3; i++) {
		if (Board[i][0] != 0 && Board[i][0] == Board[i][1] && Board[i][1] == Board[i][2]) {
			return Board[i][0];
		}
		if (Board[0][i] != 0 && Board[0][i] == Board[1][i] && Board[1][i] == Board[2][i]) {
			return Board[0][i];
		}
	}
	if (Board[0][0] != 0 && Board[0][0] == Board[1][1] && Board[1][1] == Board[2][2]) {
		return Board[0][0];
	}
	if (Board[0][2] != 0 && Board[0][2] == Board[1][1] && Board[1][1] == Board[2][0]) {
		return Board[0][2];
	}

	bool isFull = true;
	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < 3; j++) {
			if (Board[i][j] == 0) {
				isFull = false;
				break;
			}
		}
	}
	if (isFull) {
		return 3;
	}

	return 0;
}

