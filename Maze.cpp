#include "Maze.h"
#include <iostream>
#include <string>

Maze::Maze(mcpp::Coordinate startCoord, unsigned int xlen, unsigned int zlen) {
    this->length = xlen;
    this->width = zlen;
    mazeStructure = new char*[length];
    for (int i = 0; i < length; ++i) {
        mazeStructure[i] = new char[width];
    }
}

Maze::~Maze() {
    for (int i = 0; i < length; ++i) {
        delete[] mazeStructure[i];
    }
    delete[] mazeStructure;
}

void Maze::setMazeElement(int row, int col, char c) {
    mazeStructure[row][col] = c;
}

char Maze::getMazeElement(int row, int col) const {
    return mazeStructure[row][col];
}

void Maze::readMazeStructure(mcpp::Coordinate startCoord1) {
    char readChar;
    std::string ans;
    int x, y;

    std::cout << "In Minecraft, navigate to where you need the maze to be built and type - done: ";
    std::cin >> ans;

    if (ans == "done") {
        mazePos = startCoord1;

        std::cout << "Enter the length and width of the maze (both should be odd numbers): ";
        std::cin >> x >> y;

        if (x % 2 == 0 || y % 2 == 0) {
            std::cerr << "Both dimensions must be odd numbers!" << std::endl;
            return;
        }

        this->length = x;
        this->width = y;

        std::cout << "Enter the maze structure row by row:" << std::endl;
        for (int row = 0; row < length; ++row) {
            for (int col = 0; col < width; ++col) {
                std::cin >> readChar;
                setMazeElement(row, col, readChar);
            }
        }
    }
}

void Maze::buildMazeInMinecraft(mcpp::MinecraftConnection& mc) {
    for (int row = 0; row < length; ++row) {
        for (int col = 0; col < width; ++col) {
            mcpp::Coordinate blockPos = mazePos + mcpp::Coordinate(row, 0, col);
            mc.setBlock(blockPos, mcpp::Blocks::AIR);  // Clear the space first.

            if (getMazeElement(row, col) == 'x') {
                mc.setBlock(blockPos, mcpp::Blocks::BRICKS);  // Place a brick block.
            }
        }
    }
}
