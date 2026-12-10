
#include <bits/stdc++.h>
using namespace std;

void solve(int r, int c, vector<vector<int>>& maze,
           string path, vector<string>& ans) {

    int n = maze.size();

    // Destination reached
    if (r == n - 1 && c == n - 1) {
        ans.push_back(path);
        return;
    }

    // Mark current cell as visited
    maze[r][c] = 0;

    // Down
    if (r + 1 < n && maze[r + 1][c] == 1) {
        solve(r + 1, c, maze, path + 'D', ans);
    }

    // Left
    if (c - 1 >= 0 && maze[r][c - 1] == 1) {
        solve(r, c - 1, maze, path + 'L', ans);
    }

    // Right
    if (c + 1 < n && maze[r][c + 1] == 1) {
        solve(r, c + 1, maze, path + 'R', ans);
    }

    // Up
    if (r - 1 >= 0 && maze[r - 1][c] == 1) {
        solve(r - 1, c, maze, path + 'U', ans);
    }

    // Backtrack: restore current cell
    maze[r][c] = 1;
}

int main() {
    int n;
    cin >> n;

    vector<vector<int>> maze(n, vector<int>(n));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> maze[i][j];
        }
    }

    vector<string> ans;

    if (n > 0 && maze[0][0] == 1) {
        solve(0, 0, maze, "", ans);
    }

    sort(ans.begin(), ans.end());

    if (ans.empty()) {
        cout << -1;
    } else {
        for (string s : ans) {
            cout << s << " ";
        }
    }

    return 0;
}
