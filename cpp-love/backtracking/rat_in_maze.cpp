#include <iostream>
#include <vector>
using namespace std;

bool isSafe(int x, int y, int row, int col, int arr[3][3], vector<vector<bool>> &visited) {
    return (x >= 0 && x < row && y >= 0 && y < col && arr[x][y] == 1 && !visited[x][y]);
}

void solveMaze(int arr[3][3], int row, int col, int src_row, int src_col, vector<vector<bool>> &visited, vector<string> &path, string output) {
    
    
    if (src_row == row - 1 && src_col == col - 1) {
        path.push_back(output);
        return;
    }

    // Move down
    if (isSafe(src_row + 1, src_col, row, col, arr, visited)) {
        visited[src_row + 1][src_col] = true;
        solveMaze(arr, row, col, src_row + 1, src_col, visited, path, output + 'D');
        visited[src_row + 1][src_col] = false;
    }

    // Move left
    if (isSafe(src_row, src_col - 1, row, col, arr, visited)) {
        visited[src_row][src_col - 1] = true;
        solveMaze(arr, row, col, src_row, src_col - 1, visited, path, output + 'L');
        visited[src_row][src_col - 1] = false;
    }

    // Move right
    if (isSafe(src_row, src_col + 1, row, col, arr, visited)) {
        visited[src_row][src_col + 1] = true;
        solveMaze(arr, row, col, src_row, src_col + 1, visited, path, output + 'R');
        visited[src_row][src_col + 1] = false;
    }

    // Move up
    if (isSafe(src_row - 1, src_col, row, col, arr, visited)) {
        visited[src_row - 1][src_col] = true;
        solveMaze(arr, row, col, src_row - 1, src_col, visited, path, output + 'U');
        visited[src_row - 1][src_col] = false;
    }
}

int main() {
    int maze[3][3] = {
        {1, 0, 0},
        {1, 1, 0},
        {1, 1, 1}
    };

    int row = 3, col = 3;

    vector<vector<bool>> visited(row, vector<bool>(col, false));
    visited[0][0] = true;

    vector<string> path;
    string output = "";

    solveMaze(maze, row, col, 0, 0, visited, path, output);

    
    for (auto p : path) {
        cout << p << endl;
    }

    return 0;
}