
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {

        vector<int> ans;

        int m = matrix.size();
        int n = matrix[0].size();

        int startRow = 0;
        int endRow = m - 1;

        int startCol = 0;
        int endCol = n - 1;

        while (startRow <= endRow && startCol <= endCol) {

            // Traverse left to right
            for (int j = startCol; j <= endCol; j++) {
                ans.push_back(matrix[startRow][j]);
            }
            startRow++;

            // Traverse top to bottom
            for (int i = startRow; i <= endRow; i++) {
                ans.push_back(matrix[i][endCol]);
            }
            endCol--;

            // Traverse right to left
            if (startRow <= endRow) {
                for (int j = endCol; j >= startCol; j--) {
                    ans.push_back(matrix[endRow][j]);
                }
                endRow--;
            }

            // Traverse bottom to top
            if (startCol <= endCol) {
                for (int i = endRow; i >= startRow; i--) {
                    ans.push_back(matrix[i][startCol]);
                }
                startCol++;
            }
        }

        return ans;
    }
};

int main() {

    vector<vector<int>> matrix = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    Solution obj;

    vector<int> ans = obj.spiralOrder(matrix);

    cout << "Spiral Order: ";

    for (int x : ans) {
        cout << x << " ";
    }

    return 0;
}
