#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        if (matrix.empty() || matrix[0].empty()) return false;

        int numRows = matrix.size();
        int numCols = matrix[0].size();

        // Start from the top-right corner
        int row = 0;
        int col = numCols - 1;

        while (row < numRows && col >= 0) {
            int element = matrix[row][col];

            if (element == target) {
                return true;  // Target found
            } else if (element > target) {
                col--;  // Move left
            } else {
                row++;  // Move down
            }
        }

        return false;  // Target not found
    }
};

int main() {
    int numRows, numCols;
    cout << "Enter number of rows: ";
    cin >> numRows;
    cout << "Enter number of columns: ";
    cin >> numCols;

    vector<vector<int>> matrix(numRows, vector<int>(numCols));
    cout << "Enter the elements of the matrix:" << endl;
    for (int i = 0; i < numRows; i++) {
        for (int j = 0; j < numCols; j++) {
            cin >> matrix[i][j];
        }
    }

    int target;
    cout << "Enter your target: ";
    cin >> target;

    Solution solution;
    bool found = solution.searchMatrix(matrix, target);

    if (found) {
        cout << "Target " << target << " found in the matrix." << endl;
    } else {
        cout << "Target " << target << " not found in the matrix." << endl;
    }

    return 0;
}
