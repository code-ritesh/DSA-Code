#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

unordered_map <int , bool> rowcheck;
unordered_map <int , bool> upper_left ;
unordered_map <int , bool> bottom_left;

void print_sol(vector<vector<char>> &board, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << board[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl; 
}

bool isSafe(int row, int col, vector<vector<char>> &board, int n) {
    // Check the current column
    for (int i = 0; i < col; i++) {
        if (board[row][i] == 'Q') {
            return false;
        }
    }

    // Check the upper-left diagonal
    for (int i = row, j = col; i >= 0 && j >= 0; i--, j--) {
        if (board[i][j] == 'Q') {
            return false;
        }
    }

    // Check the lower-left diagonal
    for (int i = row, j = col; i < n && j >= 0; i++, j--) {
        if (board[i][j] == 'Q') {
            return false;
        }
    }

    return true; // Safe to place a queen
}

void solve(vector<vector<char>> &board, int col, int n) {
    // Base case
    if (col >= n) {
        print_sol(board, n);
        return;
    }

    
    for (int row = 0; row < n; row++) {
        if (isSafe(row, col, board, n)) {
            board[row][col] = 'Q'; // Place a queen
            solve(board, col + 1, n); 
            board[row][col] = '-'; 
        }
    }
}

int main() {
    int n = 4;

    vector<vector<char>> board(n, vector<char>(n, '-'));

    solve(board, 0, n);

    return 0;
}