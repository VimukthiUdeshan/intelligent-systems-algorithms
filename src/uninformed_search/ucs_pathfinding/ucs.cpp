#include <iostream>
#include <vector>
#include <queue>
#include <tuple>
#include <limits>
#include <algorithm>

using namespace std;

struct Node {
    int r, c;
    int cost;

    bool operator>(const Node& other) const {
        return cost > other.cost;
    }
};

struct Point {
    int r, c;
};

int main() {
    int rows, cols;
    if (!(cin >> rows >> cols)) return 0;

    int start_r, start_c, goal_r, goal_c;
    cin >> start_r >> start_c >> goal_r >> goal_c;

    // Grid values: -1 represents an obstacle (#), >= 1 represents terrain step cost
    vector<vector<int>> grid(rows, vector<int>(cols));
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            cin >> grid[i][j];
        }
    }

    const int INF = numeric_limits<int>::max();
    vector<vector<int>> min_cost(rows, vector<int>(cols, INF));
    vector<vector<Point>> parent(rows, vector<Point>(cols, {-1, -1}));
    vector<vector<bool>> in_path(rows, vector<bool>(cols, false));

    priority_queue<Node, vector<Node>, greater<Node>> pq;

    min_cost[start_r][start_c] = 0;
    pq.push({start_r, start_c, 0});

    int dr[] = {-1, 1, 0, 0};
    int dc[] = {0, 0, -1, 1};
    int nodes_expanded = 0;
    bool found = false;

    while (!pq.empty()) {
        Node current = pq.top();
        pq.pop();

        int r = current.r;
        int c = current.c;
        int cost = current.cost;

        if (cost > min_cost[r][c]) continue;
        nodes_expanded++;

        if (r == goal_r && c == goal_c) {
            found = true;
            break;
        }

        for (int i = 0; i < 4; ++i) {
            int nr = r + dr[i];
            int nc = c + dc[i];

            if (nr >= 0 && nr < rows && nc >= 0 && nc < cols && grid[nr][nc] != -1) {
                int new_cost = cost + grid[nr][nc];
                if (new_cost < min_cost[nr][nc]) {
                    min_cost[nr][nc] = new_cost;
                    parent[nr][nc] = {r, c};
                    pq.push({nr, nc, new_cost});
                }
            }
        }
    }

    if (!found) {
        cout << "No path found.\n";
        return 0;
    }

    // Reconstruct optimal path
    vector<Point> path;
    Point curr = {goal_r, goal_c};
    while (curr.r != -1 && curr.c != -1) {
        path.push_back(curr);
        in_path[curr.r][curr.c] = true;
        curr = parent[curr.r][curr.c];
    }
    reverse(path.begin(), path.end());

    cout << "Optimal Path Cost: " << min_cost[goal_r][goal_c] << "\n";
    cout << "Path Steps: " << path.size() - 1 << "\n";
    cout << "Nodes Expanded: " << nodes_expanded << "\n\n";

    cout << "Grid Visualization (* = Optimal Path, # = Obstacle):\n";
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            if (i == start_r && j == start_c) cout << "S ";
            else if (i == goal_r && j == goal_c) cout << "G ";
            else if (grid[i][j] == -1) cout << "# ";
            else if (in_path[i][j]) cout << "* ";
            else cout << grid[i][j] << " ";
        }
        cout << "\n";
    }

    return 0;
}
