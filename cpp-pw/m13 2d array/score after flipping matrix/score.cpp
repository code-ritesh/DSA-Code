// class Solution {
// public:
// int matrixScore(vector<vector<int>>& grid) {
// int row = grid.size();
// int col = grid[0].size();


//     // making the first colum all one

//     for (int i = 0; i < row; i++) {
//         if (grid[i][0] == 0) { // flip
//             for (int j = 0; j < col; j++) {
//                 if (grid[i][j] == 0) {
//                     grid[i][j] = 1;
//                 } else {
//                     grid[i][j] = 0;
//                 }
//             }
//         }
//     }

//     // making flip col noz>noo
//     // transpose type

//     for (int j = 0; j < col; j++) {
//         int noz = 0;
//         int noo = 0;
//         for (int i = 0; i < row; i++) {
//             if (grid[i][j] == 0)
//                 noz++;
//             else
//                 noo++;
//         }
//         if (noz > noo) { // flip
//             for (int i = 0; i < row; i++) {
//                 if (grid[i][j] == 0)
//                     grid[i][j] = 1;
//                 else
//                     grid[i][j] = 0;
//             }
//         }
//     }

//     int sum = 0;
//     for (int i = 0; i < row; i++) {
//         int x = 1;
//         for (int j = col - 1; j >= 0; j--) {
//             sum += grid[i][j] * x;
//             x *= 2;
//         }
//     }

//     return sum;
// }
// };