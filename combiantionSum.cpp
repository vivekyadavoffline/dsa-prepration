
#include <bits/stdc++.h>
using namespace std;

void solve(int index, vector<int>& candidates, int target,
           vector<int>& current,
           vector<vector<int>>& ans) {

    if (target == 0) {
        ans.push_back(current);
        return;
    }

    if (index == candidates.size() || target < 0)
        return;

    // Pick element
    current.push_back(candidates[index]);

    solve(index, candidates, target - candidates[index],
          current, ans);

    // Backtrack
    current.pop_back();

    // Not pick element
    solve(index + 1, candidates, target,
          current, ans);
}

int main() {
    vector<int> candidates = {2, 3, 6, 7};
    int target = 7;

    vector<int> current;
    vector<vector<int>> ans;

    solve(0, candidates, target, current, ans);

    for (auto combination : ans) {
        cout << "[ ";
        for (int x : combination)
            cout << x << " ";
        cout << "]" << endl;
    }

    return 0;
}
