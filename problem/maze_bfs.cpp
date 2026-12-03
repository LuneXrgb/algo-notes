#include <iostream>
#include <queue>
#include <utility>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    if (!(cin >> n >> m) || n <= 0 || m <= 0) return 0;

    vector<vector<int>> maze(n, vector<int>(m));
    for (auto& row : maze) {
        for (int& cell : row) cin >> cell;
    }

    if (maze[0][0] != 0 || maze[n - 1][m - 1] != 0) {
        cout << -1 << '\n';
        return 0;
    }

    vector<vector<int>> dist(n, vector<int>(m, -1));
    queue<pair<int, int>> q;
    dist[0][0] = 0;
    q.emplace(0, 0);

    const int dr[] = {-1, 1, 0, 0};
    const int dc[] = {0, 0, -1, 1};

    // 第一次入队时得到最短距离；入队即标记，避免重复搜索。
    while (!q.empty()) {
        const auto [r, c] = q.front();
        q.pop();

        if (r == n - 1 && c == m - 1) break;

        for (int d = 0; d < 4; ++d) {
            int nr = r + dr[d], nc = c + dc[d];
            if (nr < 0 || nr >= n || nc < 0 || nc >= m) continue;
            if (maze[nr][nc] != 0 || dist[nr][nc] != -1) continue;

            dist[nr][nc] = dist[r][c] + 1;
            q.emplace(nr, nc);
        }
    }

    cout << dist[n - 1][m - 1] << '\n';
    return 0;
}
