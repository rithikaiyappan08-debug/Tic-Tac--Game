#include <iostream>
#include <limits>
using namespace std;

const int SIZE = 3;

void printBoard(const char board[SIZE][SIZE]) {
    cout << "\n       TIC-TAC-TOE\n";
    cout << "       1   2   3\n";
    for (int r = 0; r < SIZE; ++r) {
        cout << "    " << r + 1 << "  ";
        for (int c = 0; c < SIZE; ++c) {
            cout << " " << board[r][c] << " ";
            if (c < SIZE - 1) cout << "|";
        }
        cout << "\n";
        if (r < SIZE - 1) cout << "       ---+---+---\n";
    }
    cout << '\n';
}

bool checkWin(const char board[SIZE][SIZE], char player) {
    // Check all 3 rows and all 3 columns.
    for (int i = 0; i < SIZE; ++i) {
        if (board[i][0] == player && board[i][1] == player &&
            board[i][2] == player) return true;

        if (board[0][i] == player && board[1][i] == player &&
            board[2][i] == player) return true;
    }

    // Check the 2 diagonals.
    if (board[0][0] == player && board[1][1] == player &&
        board[2][2] == player) return true;

    if (board[0][2] == player && board[1][1] == player &&
        board[2][0] == player) return true;

    return false;
}

bool isBoardFull(const char board[SIZE][SIZE]) {
    for (int r = 0; r < SIZE; ++r)
        for (int c = 0; c < SIZE; ++c)
            if (board[r][c] == ' ') return false;
    return true;
}

int readCoordinate(const string& prompt) {
    int value;
    while (true) {
        cout << prompt;
        if (cin >> value) return value;
        cout << "Invalid input. Please enter a number from 1 to 3.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

int main() {
    int xWins = 0, oWins = 0, draws = 0;
    char playAgain;

    cout << "=================================\n";
    cout << "       TIC-TAC-TOE GAME\n";
    cout << "=================================\n";
    cout << "Player 1: X    Player 2: O\n";

    do {
        char board[SIZE][SIZE] = {
            {' ', ' ', ' '},
            {' ', ' ', ' '},
            {' ', ' ', ' '}
        };

        char currentPlayer = 'X';
        bool gameOver = false;
        int moves = 0;

        while (!gameOver) {
            printBoard(board);
            cout << "Player " << currentPlayer << "'s turn.\n";

            int row = readCoordinate("Enter row (1-3): ");
            int col = readCoordinate("Enter column (1-3): ");

            if (row < 1 || row > 3 || col < 1 || col > 3) {
                cout << "Move is outside the board. Try again.\n";
                continue;
            }

            --row;
            --col;

            if (board[row][col] != ' ') {
                cout << "That square is already taken. Choose another.\n";
                continue;
            }

            board[row][col] = currentPlayer;
            ++moves;

            if (checkWin(board, currentPlayer)) {
                printBoard(board);
                cout << "Congratulations! Player " << currentPlayer
                     << " wins!\n";
                if (currentPlayer == 'X') ++xWins;
                else ++oWins;
                gameOver = true;
            } else if (isBoardFull(board)) {
                printBoard(board);
                cout << "The game is a draw!\n";
                ++draws;
                gameOver = true;
            } else {
                currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
            }
        }

        cout << "\n----------- SCORE BOARD -----------\n";
        cout << "Player X wins : " << xWins << '\n';
        cout << "Player O wins : " << oWins << '\n';
        cout << "Draws         : " << draws << '\n';
        cout << "-----------------------------------\n";

        cout << "\nDo you want to play a new game? (Y/N): ";
        cin >> playAgain;
        while (playAgain != 'Y' && playAgain != 'y' &&
               playAgain != 'N' && playAgain != 'n') {
            cout << "Please enter Y or N: ";
            cin >> playAgain;
        }

    } while (playAgain == 'Y' || playAgain == 'y');

    cout << "\nThanks for playing Tic-Tac-Toe!\n";
    cout << "Final Score: X = " << xWins << ", O = " << oWins
         << ", Draws = " << draws << '\n';
    return 0;
}
