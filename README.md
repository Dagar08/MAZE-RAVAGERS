# Maze Ravagers

A C++17 program that builds mazes inside Minecraft using the `mcpp` library. Three of us wrote it as a team project at RMIT University in 2024.

This is an early, unfinished version from October 2024. It has the terminal menu, the maze class, and first versions of the code that reads a typed maze and builds it out of bricks. The random generator and the solver came later. They're in the finished version, which stays in RMIT's private class repository.

## What I wrote

The maze generator in the finished version is mine. It starts from a solid grid of any odd size and carves paths with a randomised depth-first search. Every cell can be reached, and there's exactly one route between any two points.

I also wrote the maze class, the code that reads a typed maze, and the code that places the exit and the player.

My teammates wrote the solver, the terrain handling and the cleanup, and did most of the testing. We're all listed under "Show Team Information" in the program.
