#pragma once
#include <string>

class Board {
public:
    int grid[9][9];

    Board();
    bool loadFromInput(const std::string& input);
    bool isValid(int row, int col, int num) const;
    void display() const;
};
