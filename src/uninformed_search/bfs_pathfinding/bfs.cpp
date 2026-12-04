#include <iostream>
#include <vector>
#include <queue>
#include <string>
#include <algorithm>

struct Point {
    int r, c;
    bool operator==(const Point& other) const {
        return r == other.r && c == other.c;
    }
};

void solveBFS(int rows, int cols, std::vector<std::string>& grid, Point start, Point goal) {
    std::vector<std::vector<bool>> visited(rows, std::vector<bool>(cols, false));
    std::vector<std::vector<Point>> parent(rows, std::vector<Point>(cols, {-1, -1}));

    std::queue<Point> q;
    q.push(start);
    visited[start.r][start.c] = true;

    int dr[] = {-1, 1, 0, 0};
    int dc[] = {0, 0, -1, 1};

    bool found = false;
    int nodesExpanded = 0;

    while (!q.empty()) {
        Point curr = q.front();
        q.pop();
        nodesExpanded++;

        if (curr == goal) {
            found = true;
            break;
        }

        for (int i = 0; i < 4; ++i) {
            int nr = curr.r + dr[i];
            int nc = curr.c + dc[i];

            if (nr >= 0 && nr < rows && nc >= 0 && nc < cols &&
                !visited[nr][nc] && grid[nr][nc] != '#') {
                visited[nr][nc] = true;
                parent[nr][nc] = curr;
                q.push({nr, nc});
            }
        }
    }

    if (!found) {
        std::cout << "No path found from Start to Goal.\n";
        std::cout << "Nodes Expanded: " << nodesExpanded << "\n";
        return;
    }

    std::vector<Point> path;
    Point curr = goal;
    while (!(curr == start)) {
        path.push_back(curr);
        if (!(curr == goal)) {
            grid[curr.r][curr.c] = '*';
        }
        curr = parent[curr.r][curr.c];
    }
    path.push_back(start);
    std::reverse(path.begin(), path.end());

    std::cout << "Shortest Path Found!\n";
    std::cout << "Path Length: " << path.size() - 1 << " steps\n";
    std::cout << "Nodes Expanded: " << nodesExpanded << "\n\n";
    std::cout << "Grid Visualization (* = Path):\n";
    for (const auto& row : grid) {
        std::cout << row << "\n";
    }
}

int main() {
    int rows, cols;
    if (!(std::cin >> rows >> cols)) return 0;

    std::vector<std::string> grid(rows);
    Point start{-1, -1}, goal{-1, -1};

    for (int r = 0; r < rows; ++r) {
        std::cin >> grid[r];
        for (int c = 0; c < cols; ++c) {
            if (grid[r][c] == 'S') start = {r, c};
            else if (grid[r][c] == 'G') goal = {r, c};
        }
    }

    if (start.r == -1 || goal.r == -1) {
        std::cerr << "Error: Grid must contain both 'S' (Start) and 'G' (Goal).\n";
        return 1;
    }

    solveBFS(rows, cols, grid, start, goal);
    return 0;
}
