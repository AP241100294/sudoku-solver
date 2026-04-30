# Sudoku Solver - Technical Documentation

## 1. Introduction
This project implements a command-line Sudoku solver in C++. The program accepts a 9x9 Sudoku puzzle as 81 digits, where `0` represents an empty cell, and outputs the solved puzzle in a formatted grid.

---

## 2. What is Sudoku?
Sudoku is a logic-based number placement puzzle. The objective is to fill a 9x9 grid with digits 1–9 such that:
- Each row contains all digits from 1 to 9 exactly once  
- Each column contains all digits from 1 to 9 exactly once  
- Each of the nine 3x3 sub-grids contains all digits from 1 to 9 exactly once  

A partially completed grid is given as the starting puzzle.

---

## 3. Algorithm: Backtracking
Backtracking is a general algorithm for constraint satisfaction problems. It builds candidates incrementally and abandons a candidate as soon as it determines it cannot lead to a valid solution.

### 3.1 Step-by-Step Process
1. Scan the board left-to-right, top-to-bottom for the first empty cell (`0`)
2. Try placing digits `1` through `9`
3. For each digit, check validity:
   - Not in the same row
   - Not in the same column
   - Not in the same 3x3 box
4. If valid, place the digit and recurse to solve the remaining board
5. If recursion returns false (dead end), reset the cell to `0` and try the next digit (backtrack)
6. If all 9 digits fail for a cell, return false to trigger backtracking
7. If no empty cell is found, the board is completely solved — return true

### 3.2 Time Complexity
- Worst case: `O(9^m)` where `m` is the number of empty cells  
- In practice: Much faster due to pruning from Sudoku constraints

---

## 4. Project Structure
```
main.cpp               # CLI entry point (input/output)
board.h / board.cpp   # Board class and validation logic
solver.h / solver.cpp # Backtracking algorithm
sudoku_documentation.docx
.gitignore
```

---

## 5. How to Compile and Run

### 5.1 Compilation
```bash
g++ -std=c++11 -o sudoku.exe main.cpp board.cpp solver.cpp
```

### 5.2 Running
```bash
./sudoku.exe
```

Then enter:
```
Enter 81 digits (0 for empty):
```

---

## 6. Input Format
- Enter exactly **81 digits**
- Use `0` for empty cells
- No spaces or separators

### Example
```
530070000600195000098000060800060003400803001700020006060000280000419005000080079
```

---

## 7. Sample Run

### Input
```
530070000600195000098000060800060003400803001700020006060000280000419005000080079
```

### Output
```
Original puzzle:
+-------+-------+-------+
| 5 3 0 | 0 7 0 | 0 0 0 |
| 6 0 0 | 1 9 5 | 0 0 0 |
| 0 9 8 | 0 0 0 | 0 6 0 |
+-------+-------+-------+
| 8 0 0 | 0 6 0 | 0 0 3 |
| 4 0 0 | 8 0 3 | 0 0 1 |
| 7 0 0 | 0 2 0 | 0 0 6 |
+-------+-------+-------+
| 0 6 0 | 0 0 0 | 2 8 0 |
| 0 0 0 | 4 1 9 | 0 0 5 |
| 0 0 0 | 0 8 0 | 0 7 9 |
+-------+-------+-------+

Solved puzzle:
+-------+-------+-------+
| 5 3 4 | 6 7 8 | 9 1 2 |
| 6 7 2 | 1 9 5 | 3 4 8 |
| 1 9 8 | 3 4 2 | 5 6 7 |
+-------+-------+-------+
| 8 5 9 | 7 6 1 | 4 2 3 |
| 4 2 6 | 8 5 3 | 7 9 1 |
| 7 1 3 | 9 2 4 | 8 5 6 |
+-------+-------+-------+
| 9 6 1 | 5 3 7 | 2 8 4 |
| 2 8 7 | 4 1 9 | 6 3 5 |
| 3 4 5 | 2 8 6 | 1 7 9 |
+-------+-------+-------+
```

---

## 8. Error Handling
- Input not exactly 81 characters  
  → `Error: Please enter exactly 81 digits`

- Input contains non-digit characters  
  → `Error: Only digits 0-9 are allowed`

- Contradictory initial state  
  → `Error: Invalid puzzle — duplicate value in row, column, or box`

- Puzzle has no solution  
  → `No solution exists for this puzzle`
