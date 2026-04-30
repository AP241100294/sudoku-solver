#include "board.h"
#include <iostream>
#include <cctype>

Board::Board() {
    for (int i = 0; i < 9; i++)
        for (int j = 0; j < 9; j++)
            grid[i][j] = 0;
}

bool Board::loadFromInput(const std::string& input) {
    if (input.length() != 81) {
        std::cerr << "Error: Please enter exactly 81 digits" << std::endl;
        return false;
    }
    for (char c : input) {
        if (!std::isdigit(static_cast<unsigned char>(c))) {
            std::cerr << "Error: Only digits 0-9 are allowed" << std::endl;
            return false;
        }
    }
    for (int i = 0; i < 81; i++)
        grid[i / 9][i % 9] = input[i] - '0';

    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9; j++) {
            if (grid[i][j] != 0) {
                int val = grid[i][j];
                grid[i][j] = 0;
                if (!isValid(i, j, val)) {
                    std::cerr << "Error: Invalid puzzle — duplicate value in row, column, or box" << std::endl;
                    grid[i][j] = val;
                    return false;
                }
                grid[i][j] = val;
            }
        }
    }
    return true;
}

bool Board::isValid(int row, int col, int num) const {
    for (int j = 0; j < 9; j++)
        if (grid[row][j] == num) return false;

    for (int i = 0; i < 9; i++)
        if (grid[i][col] == num) return false;

    int boxRow = (row / 3) * 3;
    int boxCol = (col / 3) * 3;
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            if (grid[boxRow + i][boxCol + j] == num) return false;

    return true;
}

void Board::display() const {
    for (int i = 0; i < 9; i++) {
        if (i % 3 == 0)
            std::cout << "+-------+-------+-------+" << std::endl;
        for (int j = 0; j < 9; j++) {
            if (j % 3 == 0) std::cout << "| ";
            std::cout << grid[i][j] << " ";
        }
        std::cout << "|" << std::endl;
    }
    std::cout << "+-------+-------+-------+" << std::endl;
}
