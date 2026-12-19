cmake_minimum_required(VERSION 3.16)
project(intelligent_systems_algorithms LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(bfs_pathfinding
    src/uninformed_search/bfs_pathfinding/bfs.cpp
)

add_executable(map_coloring
    src/constraint_satisfaction/map_coloring/backtracking.cpp
)

add_executable(minimax_alpha_beta
    src/game_playing_search/minimax_alpha_beta/minimax_alpha_beta.cpp
)

add_executable(smart_home_agent
    src/knowledge_representation/smart_home_agent/forward_chaining.cpp
)

add_executable(astar_pathfinding 
    src/informed_search/astar_pathfinding/astar.cpp
)

add_executable(ucs_pathfinding
    src/uninformed_search/ucs_pathfinding/ucs.cpp
)

