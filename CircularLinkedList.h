//
//  CircularLinkedList.h
//  Chapter4
//
//  Created by Miguel Anton Maravilla on 8/25/26.
//

#pragma once

#include <string>
#include "Node.h"
class CircularLinkedList{
private:
    Node* head;
    
public:
    CircularLinkedList():head(nullptr){}
    
    void insertAtLast(std::string soldier);
    void displaySoldierName();
    void deleteSoldierName(std::string name);
    void insertArrayData(std::vector<std::string> soldiersName);
    int getListCount(Node* current, Node* start, int count);
    std::vector<std::string> getAllNodes();
    std::string getSoldierNameToEliminate(std::string soldierName, int steps);
};
