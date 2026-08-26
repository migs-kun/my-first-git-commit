//
//  main.cpp
//  Exercise4.Soldiers
//
//  Created by Miguel Anton Maravilla on 8/25/26.
//  Activity: Soldiers

#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include "CircularLinkedList.h"
#include "Node.h"
#include "userhelper.h"

int main(int argc, const char * argv[]) {
    srand(static_cast<int>(time(nullptr)));
    
    CircularLinkedList soldiers;
    
    std::vector<std::string> soldiersName = {"Price", "Soap", "Roach", "Ghost", "Gaz"};
    soldiers.insertArrayData(soldiersName);
    
    soldiers.displaySoldierName();
    
    for(int i = 0; i < soldiersName.size(); i++){
        std::cout << "======================================" << std::endl;
        std::cout << std::format("ROUND {}\n", i + 1);
        std::cout << "======================================" << std::endl;
        std::cout << "Remaining Soldiers:\n";
        soldiers.displaySoldierName();
        soldiersName = soldiers.getAllNodes();
        int randNum = RandomNumber();
        std::string randomSoldierName = getRandomName(soldiersName, randNum);
        std::cout << std::format("{} has drawn {}\n", randomSoldierName, randNum ) << std::endl;
        std::string soldierToEliminate = soldiers.getSoldierNameToEliminate(randomSoldierName, randNum);
        std::cout << std::format("{} was eliminated\n", soldierToEliminate);
    }
    
    
    return EXIT_SUCCESS;
}
