# Tic-Tac-Toe Game (C++)

A two-player console Tic-Tac-Toe game played on a 3x3 board.

## Features
- Stores the game board in a 3x3 character array.
- Displays row and column numbers.
- Two players take turns: X and O.
- Rejects coordinates outside the board.
- Rejects moves on squares that are already occupied.
- Checks all 3 rows, 3 columns, and 2 diagonals after every move.
- Detects a draw when the board is full and there is no winner.
- Announces the result and offers a new game.
- Keeps the score for X wins, O wins, and draws across rematches.

## Requirements
- C++ compiler supporting C++11 or later (g++ recommended).

## Compile
```bash
g++ -std=c++11 -Wall -Wextra -pedantic main.cpp -o tic_tac_toe
```

## Run
Linux/macOS:
```bash
./tic_tac_toe
```
Windows (MinGW):
```bash
tic_tac_toe.exe
```

## Sample output: X wins
```text
       TIC-TAC-TOE
       1   2   3
    1   X | X | X
       ---+---+---
    2   O | O |
       ---+---+---
    3     |   |

Congratulations! Player X wins!

----------- SCORE BOARD -----------
Player X wins : 1
Player O wins : 0
Draws         : 0
-----------------------------------
```

## Sample output: Draw
```text
       TIC-TAC-TOE
       1   2   3
    1   X | O | X
       ---+---+---
    2   X | O | O
       ---+---+---
    3   O | X | X

The game is a draw!

----------- SCORE BOARD -----------
Player X wins : 0
Player O wins : 0
Draws         : 1
-----------------------------------
```

## Test checklist
1. Test an X win using a row.
2. Test an O win using a column.
3. Test both diagonal winning lines.
4. Fill the board without a winner and verify a draw.
5. Enter row 0 or column 4 and verify the move is rejected.
6. Try to play in an occupied square and verify the move is rejected.
7. Play multiple rounds and verify that scores are retained.
