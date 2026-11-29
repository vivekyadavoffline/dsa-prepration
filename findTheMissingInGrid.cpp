#include <iostream>
#include <vector>
#include <unordered_set>

using namespace std;

class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {

        vector<int> ans;
        unordered_set<int> s;

        int n = grid.size();
        int a = -1, b = -1;

        int expSum = 0;
        int actualSum = 0;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {

                actualSum += grid[i][j];

                if (s.find(grid[i][j]) != s.end()) {
                    a = grid[i][j];
                    ans.push_back(a);
                }
                else {
                    s.insert(grid[i][j]);
                }
            }
        }

        expSum = (n * n) * (n * n + 1) / 2;

        b = expSum - actualSum + a;

        ans.push_back(b);

        return ans;
    }
};

int main() {

    Solution obj;

    vector<vector<int>> grid = {
        {1, 2},
        {2, 4}
    };

    vector<int> ans = obj.findMissingAndRepeatedValues(grid);

    cout << "Repeated: " << ans[0] << endl;
    cout << "Missing: " << ans[1] << endl;

    return 0;
}