#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

unordered_map<int, bool> rowcheck;
unordered_map<int, bool> upper_left;
unordered_map<int, bool> bottom_left;

void print_sol(vector<vector<char>> &board, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << board[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;
}

bool isSafeMethod2(int row, int col , int n) {
    if (rowcheck[row] || upper_left[n-1+col-row] || bottom_left[row + col]) {
        return false;
    }
    return true;
}

void solve(vector<vector<char>> &board, int col, int n) {
    if (col >= n) {
        print_sol(board, n);
        return;
    }

    for (int row = 0; row < n; row++) {
        if (isSafeMethod2(row, col , n )) {
            board[row][col] = 'Q';
            rowcheck[row] = true;
            upper_left[n-1+row - col] = true;
            bottom_left[row + col] = true;

            solve(board, col + 1, n);

            board[row][col] = '-';
            rowcheck[row] = false;
            upper_left[n-1+row - col] = false;
            bottom_left[row + col] = false;
        }
    }
}

int main() {
    int n = 4;
    vector<vector<char>> board(n, vector<char>(n, '-'));
    solve(board, 0, n);
    return 0;
}