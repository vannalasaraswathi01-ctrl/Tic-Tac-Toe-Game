
#include <iostream>
using namespace std;

void displayBoard(char board[3][3]) {
    cout << "\n";
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << " " << board[i][j] << " ";
            if (j < 2) cout << "|";
        }
        cout << endl;
        if (i < 2) cout << "---+---+---" << endl;
    }
}

bool checkWin(char board[3][3], char player) {
    for (int i = 0; i < 3; i++) {
        if (board[i][0] == player &&
            board[i][1] == player &&
            board[i][2] == player)
            return true;

        if (board[0][i] == player &&
            board[1][i] == player &&
            board[2][i] == player)
            return true;
    }

    if (board[0][0] == player &&
        board[1][1] == player &&
        board[2][2] == player)
        return true;

    if (board[0][2] == player &&
        board[1][1] == player &&
        board[2][0] == player)
        return true;

    return false;
}

int main() {
    char playAgain;

    do {
        char board[3][3] = {
            {'1', '2', '3'},
            {'4', '5', '6'},
            {'7', '8', '9'}
        };

        char player = 'X';
        int choice;
        int row, col;
        bool gameOver = false;

        cout << "\n===== TIC TAC TOE GAME =====\n";

        for (int turn = 0; turn < 9; ) {
            displayBoard(board);

            cout << "\nPlayer " << player
                 << ", enter position (1-9): ";

            if (!(cin >> choice)) {
                cin.clear();
                cin.ignore(10000, '\n');
                cout << "Invalid input! Enter a number.\n";
                continue;
            }

            if (choice < 1 || choice > 9) {
                cout << "Invalid position! Try again.\n";
                continue;
            }

            row = (choice - 1) / 3;
            col = (choice - 1) % 3;

            if (board[row][col] == 'X' ||
                board[row][col] == 'O') {
                cout << "Position already occupied!\n";
                continue;
            }

            board[row][col] = player;
            turn++;

            if (checkWin(board, player)) {
                displayBoard(board);
                cout << "\nPlayer " << player << " Wins!\n";
                gameOver = true;
                break;
            }

            if (turn == 9) {
                displayBoard(board);
                cout << "\nGame Draw!\n";
                gameOver = true;
                break;
            }

            player = (player == 'X') ? 'O' : 'X';
        }

        cout << "\nDo you want to play again? (y/n): ";
        cin >> playAgain;

    } while (playAgain == 'y' || playAgain == 'Y');

    cout << "\nThank you for playing!\n";

    return 0;
}
