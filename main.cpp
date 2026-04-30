#include <iostream>
#include <string>
#include "board.h"
#include "solver.h"

int main() {
    std::string input;
    std::cout << "Enter 81 digits (0 for empty): ";
    std::cin >> input;

    Board board;
    if (!board.loadFromInput(input))
        return 1;

    std::cout << "\nOriginal puzzle:" << std::endl;
    board.display();

    if (solve(board)) {
        std::cout << "\nSolved puzzle:" << std::endl;
        board.display();
    } else {
        std::cout << "No solution exists for this puzzle" << std::endl;
        return 1;
    }

    return 0;
}
