//
//  CircularLinkedList.cpp
//  Chapter4
//
//  Created by Miguel Anton Maravilla on 8/25/26.
//
#include <string>
#include "Node.h"
#include "CircularLinkedList.h"


// --Insert the name of the soldiers at the last node of the list--
void CircularLinkedList::insertAtLast(std::string soldier){
    Node* newNode = new Node;
    newNode->soldier = soldier;
    
    // -- If the soldier name is the first on the list, it will be the head node--
    if(head == nullptr){
        head = newNode;
        newNode->next = head;
        return;
    }
    
    // -- Finds the last node--
    Node* temp = head;
    while(temp->next != head){
        temp = temp->next;
    }
    // --The newly inserted node will be connected to the head node--
    temp->next = newNode;
    newNode->next = head;
}

// --Traverse and prints the node inside the linked list--
void CircularLinkedList::displaySoldierName(){
    std::cout << "Name of the Soldiers: " << std::endl;
    if(head == nullptr){
        return;
    }
    Node* temp = head;
    
    do{
        std::cout << temp->soldier << std::endl;
        temp = temp->next;
        
    }while(temp != head);
    
}
// --Inserts the array of strings inside the linked list--
void CircularLinkedList::insertArrayData(std::vector<std::string> soldiersName){
    for(size_t i = 0; i < soldiersName.size(); i++){
        insertAtLast(soldiersName[i]);
    }
}

// -- Deletes the node that matchers the key(name)--
void CircularLinkedList::deleteSoldierName(std::string name){
    // --Stops the function from running if the list is empty--
    if(head == nullptr){
        return;
    }
    // --If the target is the head node--
    if(head->soldier == name){
        if(head->next == head){
            delete head;
            return;
        }
        // --Traverse to find the last node--
        Node* current = head;
        while(current->next != head){
            current = current->next;
        }
        Node* temp = head;
        current->next =  head->next; // -- Connects the last node to the new head that still not yet define as the new head--
        head = head->next; // --Defines the next node of the head as the new head--
        delete temp;
        return;
    }
    // --If the target is not the head node--
    Node* current = head;
    while(current->next != head){
        if(current->next->soldier == name){
            Node* temp = current->next; // --Stores the pointer of the next value
            current->next = current->next->next; // --Bypass the node and connects to the node next to the next node--
            delete temp;
            return;
        }
        current = current->next; // --If the current node != to the key then proceed to the next node data--
    }
}

// -- Counts the total nodes--
int CircularLinkedList::getListCount(Node* current, Node* start, int count){
    if(!current){
        return 0;
    }
    if(current == start && count > 0){
        return count;
    }
    return getListCount(current->next, start, count + 1);
}

// --Returns the current or remaining nodes--
std::vector<std::string> CircularLinkedList::getAllNodes(){
    std::vector<std::string> nodes;
    
    if(head == nullptr){
        return nodes;
    }
    Node* current = head;
    
    do{
        nodes.push_back(current->soldier); // --Store the node pointer--
        current = current->next; // --Move to the next node--
    }while(current != head);
    
    return nodes;
}


std::string CircularLinkedList::getSoldierNameToEliminate(std::string soldierName, int steps){
    if(head == nullptr || steps < 0){
        return ""; // --If the list is empty--
    }
    
    Node* startNode = head;
    do{
        if(startNode->soldier == soldierName){
            break;
        }
        startNode = startNode->next;
    }while(startNode != head);
    
    if(startNode->soldier != soldierName){
        return "";
    }
    
    Node* temp = startNode;
    for(int i = 0; i < steps - 1; i++){
        temp = temp->next;
    }
    
    Node* nodeToDelete = temp->next;
    std::string deleteValue = nodeToDelete->soldier;
    
    temp->next = nodeToDelete->next;
    
    if(head == nodeToDelete){
        if(nodeToDelete == nodeToDelete->next){
            head = nullptr;
        }else{
            head = nodeToDelete->next;
        }
    }
    delete nodeToDelete;
    return deleteValue;
}
