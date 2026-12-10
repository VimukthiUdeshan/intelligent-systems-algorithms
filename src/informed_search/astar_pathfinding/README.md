# 2D Grid Pathfinding — A* Search

An implementation of the **A* (A-Star) Search** algorithm in modern C++17 to find the shortest path on a 2D grid with obstacles.

## Overview

Unlike uninformed search algorithms (such as BFS) that explore equally in all directions, A* is an **informed search** algorithm. It uses a heuristic function to guide exploration toward the goal, significantly reducing the number of expanded nodes while guaranteeing an optimal shortest path.

## How It Works

At each step, the algorithm evaluates candidate cells using the evaluation function:

$$f(n) = g(n) + h(n)$$

- **$g(n)$**: The exact movement cost from the start cell `S` to cell $n$.
- **$h(n)$**: The estimated cost from cell $n$ to the goal cell `G`, computed using the **Manhattan Distance**:
  $$h(n) = |r_n - r_{\text{goal}}| + |c_n - c_{\text{goal}}|$$
- **$f(n)$**: The total estimated cost of the path passing through cell $n$.

### Key Implementation Details
- **Open Set (`std::priority_queue`)**: Always selects the frontier node with the lowest $f(n)$ score (breaking ties with lower $h(n)$).
- **Closed Set**: Tracks already-evaluated cells to avoid redundant work.
- **Admissible Heuristic**: Since Manhattan Distance never overestimates the true cost in a 4-directional grid, A* is guaranteed to find the optimal path.

## Grid Symbols

| Symbol | Meaning |
| :--- | :--- |
| `S` | Start position |
| `G` | Goal position |
| `.` | Walkable free cell |
| `#` | Obstacle / Wall |
| `*` | Reconstructed optimal path |

## Compilation & Execution

### Using `g++`
```bash
g++ -std=c++17 -O2 astar.cpp -o astar
./astar < ../../../examples/informed_search/astar_pathfinding/sample_input.txt
```

### Using CMake (from repository root)
```bash
cmake -S . -B build
cmake --build build
./build/astar_pathfinding < examples/informed_search/astar_pathfinding/sample_input.txt
```
