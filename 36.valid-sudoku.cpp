#include <bits/stdc++.h>
using namespace std;

// @lc app=leetcode id=36 lang=cpp
//
// [36] Valid Sudoku

// @lc code=start
class Solution {
   public:
    bool isValidSudoku(vector<vector<char>> &board) {
        for (int i = 0; i < 9; i++) {
            std::array<int, 10> row {}, col {};
            for (int j = 0; j < 9; j++) {
                if (std::isdigit(board[i][j])) {
                    row[board[i][j] - '0']++;
                }
                if (std::isdigit(board[j][i])) {
                    col[board[j][i] - '0']++;
                }
            }
            if (std::ranges::max(row) > 1 or
                std::ranges::max(col) > 1) {
                return false;
            }
        }
        for (int i = 0; i < 9; i++) {
            int x = (i % 3) * 3, y = (i / 3) * 3;
            std::array<int, 10> square {};
            for (int j = 0; j < 3; j++) {
                for (int k = 0; k < 3; k++) {
                    if (std::isdigit(board[x + j][y + k])) {
                        square[board[x + j][y + k] - '0']++;
                    }
                }
            }
            if (std::ranges::max(square) > 1) {
                return false;
            }
        }
        return true;
    }
};
// @lc code=end
