#include <iostream>
#include <vector>
#include <queue>
#include <cmath>
#include <algorithm>

struct Node {
    int r, c;
    int g, h;
    int f() const { return g + h; }

    // Min-heap comparator: prioritize lowest f-cost, tie-break with lowest h-cost
    bool operator>(const Node& other) const {
        if (f() == other.f()) {
            return h > other.h;
        }
        return f() > other.f();
    }
};

struct Point {
    int r, c;
    bool operator==(const Point& other) const {
        return r == other.r && c == other.c;
    }
};

int manhattanDistance(int r1, int c1, int r2, int c2) {
    return std::abs(r1 - r2) + std::abs(c1 - c2);
}

int main() {
    int rows, cols;
    if (!(std::cin >> rows >> cols)) return 0;

    std::vector<std::string> grid(rows);
    Point start{-1, -1}, goal{-1, -1};

    for (int i = 0; i < rows; ++i) {
        std::cin >> grid[i];
        for (int j = 0; j < cols; ++j) {
            if (grid[i][j] == 'S') start = {i, j};
            if (grid[i][j] == 'G') goal = {i, j};
        }
    }

    if (start.r == -1 || goal.r == -1) {
        std::cout << "Error: Start (S) or Goal (G) not found.\n";
        return 1;
    }

    const int INF = 1e9;
    std::vector<std::vector<int>> gScore(rows, std::vector<int>(cols, INF));
    std::vector<std::vector<Point>> parent(rows, std::vector<Point>(cols, {-1, -1}));
    std::vector<std::vector<bool>> closed(rows, std::vector<bool>(cols, false));

    std::priority_queue<Node, std::vector<Node>, std::greater<Node>> openSet;

    gScore[start.r][start.c] = 0;
    openSet.push({start.r, start.c, 0, manhattanDistance(start.r, start.c, goal.r, goal.c)});

    int dr[] = {-1, 1, 0, 0};
    int dc[] = {0, 0, -1, 1};
    int nodesExpanded = 0;
    bool found = false;

    while (!openSet.empty()) {
        Node current = openSet.top();
        openSet.pop();

        if (closed[current.r][current.c]) continue;
        closed[current.r][current.c] = true;
        nodesExpanded++;

        if (current.r == goal.r && current.c == goal.c) {
            found = true;
            break;
        }

        for (int i = 0; i < 4; ++i) {
            int nr = current.r + dr[i];
            int nc = current.c + dc[i];

            if (nr < 0 || nr >= rows || nc < 0 || nc >= cols) continue;
            if (grid[nr][nc] == '#' || closed[nr][nc]) continue;

            int tentativeG = gScore[current.r][current.c] + 1;
            if (tentativeG < gScore[nr][nc]) {
                gScore[nr][nc] = tentativeG;
                parent[nr][nc] = {current.r, current.c};
                int h = manhattanDistance(nr, nc, goal.r, goal.c);
                openSet.push({nr, nc, tentativeG, h});
            }
        }
    }

    if (!found) {
        std::cout << "No path found from S to G.\n";
        return 0;
    }

    // Reconstruct path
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

    std::cout << "Path Found!\n";
    std::cout << "Path Length: " << path.size() - 1 << " steps\n";
    std::cout << "Nodes Expanded: " << nodesExpanded << "\n\n";
    std::cout << "Grid with Optimal Path (*):\n";
    for (const auto& row : grid) {
        std::cout << row << "\n";
    }

    return 0;
}
