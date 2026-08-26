//
//  userhelper.h
//  Chapter4
//
//  Created by Miguel Anton Maravilla on 8/26/26.
//

#pragma once
#include "CircularLinkedList.h"

//void insertArrayData(std::vector<std::string> soldiersName);
int RandomNumber(int max = 5);
int RandomNumberBasedOnSoldiers(std::vector<std::string> soldiersName);
std::string getRandomName(std::vector<std::string> soldiersName, int randNum);
