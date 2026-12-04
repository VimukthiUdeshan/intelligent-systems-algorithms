# Grid Pathfinding — Breadth-First Search (BFS)

An implementation of **Breadth-First Search (BFS)** in C++17 to find the shortest path between a start position and a goal position on a 2D grid with obstacles.

## Overview

Breadth-First Search is an uninformed search algorithm that explores a state space level by level. Because all step costs in an unweighted 2D grid are uniform, BFS guarantees finding the **optimal (shortest) path** in terms of step count.

### Key Features
- **FIFO Frontier Management:** Uses `std::queue` to expand shallowest nodes first.
- **Cycle Prevention:** Maintains a 2D `visited` boolean matrix to avoid redundant state expansions.
- **Path Reconstruction:** Uses a `parent` coordinate matrix to backtrack and visualize the optimal route.

## Input Format

1. Two integers `R` and `C` representing the number of rows and columns.
2. `R` lines of strings of length `C` representing the grid:
   - `S`: Start position
   - `G`: Goal position
   - `.`: Walkable open cell
   - `#`: Impassable obstacle

## Compilation & Execution

Compile using `g++`:

```bash
g++ -std=c++17 -O2 bfs.cpp -o bfs
```

Run with the provided sample input:

```bash
./bfs < ../../../examples/uninformed_search/bfs_pathfinding/sample_input.txt
```

## Complexity Analysis

- **Time Complexity:** $\mathcal{O}(R \times C)$, where $R$ is the number of rows and $C$ is the number of columns. Each cell is visited at most once.
- **Space Complexity:** $\mathcal{O}(R \times C)$ to store the grid, visited tracker, parent pointers, and queue frontier.
