#include <iostream>
#include <mcpp/mcpp.h>
#include "menuUtils.h"
#include "Maze.h"
#include "Agent.h"

#define NORMAL_MODE 0
#define TESTING_MODE 1

enum States {
    ST_Main,
    ST_GetMaze,
    ST_SolveMaze,
    ST_Creators,
    ST_Exit
};

int main() {
    int genMazeInt = 0;
    bool mode = NORMAL_MODE;
    (void)mode;

    mcpp::MinecraftConnection mc;
    mc.doCommand("time set day");

    printStartText();  // Print start text

    States curState = ST_Main;
    Maze* maze = nullptr;  // Pointer for the Maze object

    // State machine for menu
    while (curState != ST_Exit) {
        switch (curState) {
            case ST_Main:
                printMainMenu();  // Main menu
                int mainChoice;
                std::cin >> mainChoice;  // User choice

                switch (mainChoice) {
                    case 1:
                        printGenerateMazeMenu();
                        std::cin >> genMazeInt;

                        if (genMazeInt == 1) {
                            std::cout << "Reading Maze..." << std::endl;
                            mcpp::Coordinate startCoord(0, 0, 0);
                            maze = new Maze(startCoord, 0, 0);
                            maze->readMazeStructure(startCoord);
                            std::cout << "Maze read successfully!" << std::endl;
                        } else if (genMazeInt == 2) {
                            std::cout << "Generating Random Maze..." << std::endl;
                        } else {
                            std::cout << "Invalid number" << std::endl;
                        }
                        break;

                    case 2:
                        if (maze != nullptr) {
                            std::cout << "Building Maze in Minecraft..." << std::endl;
                        } else {
                            std::cout << "No maze available. Please read or generate a maze first." << std::endl;
                        }
                        break;

                    case 3:
                        break;

                    case 4:
                        printTeamInfo();  
                        curState = ST_Main; 
                        break;

                    case 5:
                        curState = ST_Exit;
                        break;

                    default:
                        std::cout << "Invalid choice. Please select again." << std::endl;
                        break;
                }
                break;

            case ST_GetMaze:
                break;

            case ST_SolveMaze:
                break;

            case ST_Creators:
                printTeamInfo();
                curState = ST_Main;
                break;

            case ST_Exit:
                break;

            default:
                std::cout << "Invalid state. Returning to main menu." << std::endl;
                curState = ST_Main;
                break;
        }
    }

    printExitMassage();

    delete maze;

    return EXIT_SUCCESS;
}
