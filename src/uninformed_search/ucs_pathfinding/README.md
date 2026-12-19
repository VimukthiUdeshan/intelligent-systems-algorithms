# Weighted Grid Pathfinding — Uniform Cost Search (UCS)

An implementation of **Uniform Cost Search (UCS)** in modern C++17 to find the minimum-cost path across a 2D terrain grid with varying movement weights and obstacles.

## Algorithm Overview

Uniform Cost Search is an uninformed search strategy that expands the frontier node with the lowest cumulative path cost $g(n)$ from the start state.

- **Priority Queue Frontier:** Uses `std::priority_queue` with `std::greater` to always expand the least-expensive node next.
- **Weighted Terrain Handling:** Supports variable positive step costs per cell (e.g., `1` for flat ground, `5` for difficult terrain) and `-1` for impassable walls.
- **Optimality Guarantee:** Guaranteed to find the lowest-cost path when all step costs are strictly positive.
- **Path Reconstruction:** Uses a 2D parent matrix to backtrack and visualize the optimal route.

## Input Format

1. `rows cols` — Dimensions of the 2D grid.
2. `start_r start_c goal_r goal_c` — 0-indexed start and goal coordinates.
3. `rows × cols` matrix — Integer step cost to enter each cell (`-1` denotes an obstacle `#`).

## Compilation & Execution

### Using G++

```bash
g++ -std=c++17 -O2 ucs.cpp -o ucs
./ucs < ../../../examples/uninformed_search/ucs_pathfinding/sample_input.txt
