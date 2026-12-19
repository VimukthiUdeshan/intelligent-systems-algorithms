# Intelligent Systems Algorithms

A growing collection of Artificial Intelligence algorithms implemented in **modern C++**. This repository explores fundamental AI concepts through practical implementations, with an emphasis on understanding algorithms, problem-solving techniques, and computational efficiency.

The implementations are organized by topic, making it easier to explore different approaches to intelligent problem-solving.

## Implemented Algorithms

| Area | Problem | Algorithm / Technique | Status |
|---|---|---|---|
| Uninformed Search | 2D Grid Pathfinding | Breadth-First Search (BFS) | Implemented |
| Uninformed Search | Weighted 2D Grid Pathfinding | Uniform Cost Search (UCS) | Implemented |
| Informed Search | 2D Grid Pathfinding | A* Search (Manhattan Heuristic) | Implemented |
| Constraint Satisfaction | Map Coloring | Recursive Backtracking | Implemented |
| Game Playing Search | Adversarial Game Tree | Minimax, Alpha-Beta Pruning | Implemented |
| Knowledge Representation | Smart Home Security Agent | Forward Chaining (Propositional Logic) | Implemented |

## Repository Contents

### 1. Uninformed Search

**Grid Pathfinding — Breadth-First Search (BFS)**

An uninformed search implementation that explores a 2D grid level by level to find the shortest path from a start state to a goal state around obstacles.

- FIFO frontier exploration using `std::queue`.
- Visited-state tracking to prevent cycles and redundant expansions.
- Backtracking via parent coordinate pointers to reconstruct and visualize the shortest path.

**Implementation:** [`src/uninformed_search/bfs_pathfinding/`](src/uninformed_search/bfs_pathfinding/)

**Documentation:** [`BFS Pathfinding README`](src/uninformed_search/bfs_pathfinding/README.md)

**Weighted Grid Pathfinding — Uniform Cost Search (UCS)**

An uninformed cost-optimal search implementation that navigates a weighted 2D grid with varying terrain costs to find the minimum-cost path.

- Min-heap frontier exploration ordered by cumulative path cost \(g(n)\) using `std::priority_queue`.
- Handles variable positive terrain weights and impassable obstacles.
- Tracks total path cost, step count, and expanded nodes.

**Implementation:** [`src/uninformed_search/ucs_pathfinding/`](src/uninformed_search/ucs_pathfinding/)

**Documentation:** [`UCS Pathfinding README`](src/uninformed_search/ucs_pathfinding/README.md)

### 2. Informed Search

**Grid Pathfinding — A* Search**

An informed heuristic search implementation that finds the optimal shortest path on a 2D grid while minimizing explored states.

- Priority-based frontier exploration using `std::priority_queue` ordered by \(f(n) = g(n) + h(n)\).
- Admissible Manhattan Distance heuristic for 4-directional grid navigation.
- Tracks and reports both path length and total nodes expanded.

**Implementation:** [`src/informed_search/astar_pathfinding/`](src/informed_search/astar_pathfinding/)

**Documentation:** [`A* Pathfinding README`](src/informed_search/astar_pathfinding/README.md)

### 3. Constraint Satisfaction Problems (CSP)

**Map Coloring — Recursive Backtracking**

A constraint satisfaction problem in which neighboring regions must be assigned different colors using a maximum of four available colors.

- Graph representation using an adjacency list.
- Recursive depth-first search.
- Constraint checking through backtracking.

**Implementation:** [`src/constraint_satisfaction/map_coloring/`](src/constraint_satisfaction/map_coloring/)

**Documentation:** [`Map Coloring README`](src/constraint_satisfaction/map_coloring/README.md)

### 4. Game Playing Search

**Minimax and Alpha-Beta Pruning**

Adversarial search algorithms used in two-player, zero-sum games. The implementation evaluates a complete binary game tree to determine the optimal decision for the maximizing player.

- Recursive Minimax evaluation.
- MAX and MIN player decision-making.
- Alpha-Beta Pruning to eliminate unnecessary evaluations.
- Comparison of evaluated and pruned leaf nodes.

**Implementation:** [`src/game_playing_search/minimax_alpha_beta/`](src/game_playing_search/minimax_alpha_beta/)

**Documentation:** [`Minimax and Alpha-Beta README`](src/game_playing_search/minimax_alpha_beta/README.md)

**Practical Report:** [`Game Playing Search Report`](reports/Game_playing_search_report.pdf)

### 5. Knowledge Representation & Reasoning

**Smart Home Security — Forward Chaining Agent**

A propositional logic agent that infers security states from sensor percepts and evaluates queries using three-valued logic (`ENTAILED`, `NOT ENTAILED`, `UNKNOWN`).

- Knowledge base modeling using `std::set` for deduplicated fact storage.
- Iterative forward-chaining inference until reaching a fixed point.
- Open-world `ASK` query mechanism supporting logical negation checks.

**Implementation:** [`src/knowledge_representation/smart_home_agent/`](src/knowledge_representation/smart_home_agent/)

**Documentation:** [`Smart Home Agent README`](src/knowledge_representation/smart_home_agent/README.md)

## Project Structure

```text
intelligent-systems-algorithms/
├── src/
│   ├── uninformed_search/
│   │   ├── bfs_pathfinding/
│   │   │   ├── bfs.cpp
│   │   │   └── README.md
│   │   └── ucs_pathfinding/
│   │       ├── ucs.cpp
│   │       └── README.md
│   │
│   ├── informed_search/
│   │   └── astar_pathfinding/
│   │       ├── astar.cpp
│   │       └── README.md
│   │
│   ├── constraint_satisfaction/
│   │   └── map_coloring/
│   │       ├── backtracking.cpp
│   │       └── README.md
│   │
│   ├── game_playing_search/
│   │   └── minimax_alpha_beta/
│   │       ├── minimax_alpha_beta.cpp
│   │       └── README.md
│   │
│   └── knowledge_representation/
│       └── smart_home_agent/
│           ├── forward_chaining.cpp
│           └── README.md
│
├── examples/
│   ├── uninformed_search/
│   │   ├── bfs_pathfinding/
│   │   │   ├── sample_input.txt
│   │   │   └── sample_output.txt
│   │   └── ucs_pathfinding/
│   │       ├── sample_input.txt
│   │       └── sample_output.txt
│   │
│   ├── informed_search/
│   │   └── astar_pathfinding/
│   │       ├── sample_input.txt
│   │       └── sample_output.txt
│   │
│   ├── map_coloring/
│   │   └── sample_input.txt
│   │
│   ├── game_playing_search/
│   │   └── minimax_alpha_beta/
│   │       ├── sample_input.txt
│   │       └── sample_output.txt
│   │
│   └── knowledge_representation/
│       └── smart_home_agent/
│           ├── sample_input.txt
│           └── sample_output.txt
│
├── reports/
│   └── Game_playing_search_report.pdf
│
├── CMakeLists.txt
├── .gitignore
└── README.md
```

## Technologies

- **Language:** C++
- **Standard:** C++17
- **Build System:** CMake
- **Compiler:** GCC / G++

## Getting Started

### Prerequisites

- A C++17-compatible compiler (GCC / G++ 7 or newer)
- CMake 3.10 or newer (optional, for building everything at once)

### Clone the repository

```bash
git clone https://github.com/VimukthiUdeshan/intelligent-systems-algorithms.git
cd intelligent-systems-algorithms
```

### Option 1: Build everything with CMake

```bash
cmake -S . -B build
cmake --build build
```

### Option 2: Compile a single implementation

Each algorithm is a standalone `.cpp` file, so you can compile it directly:

```bash
g++ -std=c++17 -O2 src/uninformed_search/bfs_pathfinding/bfs.cpp -o bfs
```

The same pattern works for the other implementations:

| Algorithm | Source file |
|---|---|
| BFS | `src/uninformed_search/bfs_pathfinding/bfs.cpp` |
| UCS | `src/uninformed_search/ucs_pathfinding/ucs.cpp` |
| A* | `src/informed_search/astar_pathfinding/astar.cpp` |
| Map Coloring | `src/constraint_satisfaction/map_coloring/backtracking.cpp` |
| Minimax / Alpha-Beta | `src/game_playing_search/minimax_alpha_beta/minimax_alpha_beta.cpp` |
| Forward Chaining | `src/knowledge_representation/smart_home_agent/forward_chaining.cpp` |

### Run with the sample data

Sample inputs (and expected outputs, where available) are in the [`examples/`](examples/) folder:

```bash
./bfs < examples/uninformed_search/bfs_pathfinding/sample_input.txt
```

Compare your result with the matching `sample_output.txt`. See each algorithm's own README for its input format and details.

## Future Improvements

This repository will continue to grow with implementations of additional Artificial Intelligence concepts and algorithms.

Potential additions include:

- **Search Algorithms:** Depth-First Search (DFS), Depth-Limited and Iterative Deepening Search, Greedy Best-First Search, and Bidirectional Search.
- **Informed Search Extensions:** Alternative heuristics (Euclidean, Diagonal) and 8-directional movement for A*.
- **Constraint Satisfaction:** Minimum Remaining Values (MRV), Degree Heuristic, Least Constraining Value (LCV), Forward Checking, and AC-3.
- **Game Playing:** Additional adversarial search strategies, move ordering, and a playable game (e.g., Tic-Tac-Toe) built on Minimax and Alpha-Beta.
- **Knowledge Representation:** Backward chaining and resolution-based inference.
- **Performance Analysis:** Benchmarking and comparing algorithmic approaches (e.g., BFS vs. UCS vs. A* node expansion counts).
- **Project Tooling:** Unit tests and CI for automated builds.

## Motivation

This project serves as an independent learning and implementation portfolio inspired by concepts studied in Intelligent Systems. Its goal is to build a practical understanding of Artificial Intelligence algorithms through clear implementations, experimentation, and continuous improvement.

---

*Exploring intelligent problem-solving, one algorithm at a time.*
