#include "solver.h"

bool solve(Board& board) {
    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9; j++) {
            if (board.grid[i][j] == 0) {
                for (int num = 1; num <= 9; num++) {
                    if (board.isValid(i, j, num)) {
                        board.grid[i][j] = num;
                        if (solve(board)) return true;
                        board.grid[i][j] = 0;
                    }
                }
                return false;
            }
        }
    }
    return true;
}
