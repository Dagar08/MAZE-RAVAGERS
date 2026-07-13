#ifndef ASSIGN_MAZE_H
#define ASSIGN_MAZE_H

#include <vector>
#include <mcpp/mcpp.h>

class Maze {
public:
    Maze(mcpp::Coordinate startCoord, unsigned int xlen, unsigned int zlen);
    ~Maze();
    
    void setMazeElement(int row, int col, char c);
    char getMazeElement(int row, int col) const;
    void readMazeStructure(mcpp::Coordinate startCoord1);
    void buildMazeInMinecraft(mcpp::MinecraftConnection& mc);

private:
    int length;
    int width;
    char** mazeStructure;
    mcpp::Coordinate mazePos;
};

#endif // ASSIGN_MAZE_H

