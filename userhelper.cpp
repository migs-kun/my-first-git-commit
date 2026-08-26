//
//  userhelper.cpp
//  Chapter4
//
//  Created by Miguel Anton Maravilla on 8/26/26.
//

#include <iostream>
#include <string>
#include "CircularLinkedList.h"
#include "Node.h"
#include <cstdlib>


//void insertArrayData(std::vector<std::string> soldiersName){
//    CircularLinkedList soldiers;
//    for(size_t i = 0; i < soldiersName.size(); i++){
//        soldiers.insertAtLast(soldiersName[i]);
//    }
//}
//
int RandomNumber(int max){
    int min = 1;
    return (std::rand() %  (max - min + 1)) + min;
}

std::string getRandomName(std::vector<std::string> soldiersName, int randNum){
    if(soldiersName.size() == 0){
        return " ";
    }
    return soldiersName[randNum - 1];
}
int RandomNumberBasedOnSoldiers(std::vector<std::string> soldiersName){
    int randNum = RandomNumber(static_cast<int>(soldiersName.size()));
    return randNum;
}
