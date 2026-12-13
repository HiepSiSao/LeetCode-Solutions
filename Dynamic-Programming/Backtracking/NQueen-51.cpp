#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Solution {
public:
    vector<vector<string>> res;
    vector<string> board;

    void backtrack(int row, int n, vector<bool>& col,
                   vector<bool>& diag1, vector<bool>& diag2) {

        if (row == n) {
            res.push_back(board);
            return;
        }

        for (int c = 0; c < n; c++) {
            // diag1: row - c + n - 1 nằm trong [0, 2n-2]
            // diag2: row + c nằm trong [0, 2n-2]
            if (col[c] || diag1[row - c + n - 1] || diag2[row + c])
                continue;

            // Đặt quân hậu
            board[row][c] = 'Q';
            col[c] = diag1[row - c + n - 1] = diag2[row + c] = true;

            backtrack(row + 1, n, col, diag1, diag2);

            // Hoàn tác
            board[row][c] = '.';
            col[c] = diag1[row - c + n - 1] = diag2[row + c] = false;
        }
    }

    vector<vector<string>> solveNQueens(int n) {
        res.clear();
        board = vector<string>(n, string(n, '.'));

        vector<bool> col(n, false);
        vector<bool> diag1(2 * n - 1, false);
        vector<bool> diag2(2 * n - 1, false);

        backtrack(0, n, col, diag1, diag2);
        return res;
    }
};

int main() {
    int n;
    cout << "Nhap n: ";
    cin >> n;

    Solution sol;
    vector<vector<string>> result = sol.solveNQueens(n);

    cout << "So nghiem: " << result.size() << "\n\n";

    for (int i = 0; i < (int)result.size(); i++) {
        cout << "Nghiem " << i + 1 << ":\n";
        for (const string& row : result[i]) {
            cout << row << "\n";
        }
        cout << "\n";
    }

    return 0;
}