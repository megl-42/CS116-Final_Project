#include <iostream>
#include <string>

#include "snacks.h"

LinkedList::~LinkedList(){
    while(head != nullptr){
    Node *temp = head->next;
    delete head;
    head = temp;
    }
}
LinkedList::LinkedList(const LinkedList& other){
    head = nullptr;
    tail = nullptr;
    Node *othercurrent = other.head;
    Node *current = nullptr;
    Node *prev = nullptr;
    while (othercurrent != nullptr){
        current = new Node(othercurrent->value);
        if (head = nullptr){
            head = current;
        }
        else{
            prev->next = current;
        }
        othercurrent = othercurrent->next;
        tail = current;
    }
}

LinkedList& LinkedList::operator=(const LinkedList& other){
        if (this == &other)
    {
        return *this;
    }
    while (head != nullptr)
    {
        Node *next = head->next;
        delete head;
        head = next;
    }
    head = nullptr;
    tail = nullptr;
    Node *othercurrent = other.head;
    Node *current = nullptr;
    Node *prev = nullptr;
    while (othercurrent != nullptr){
        current = new Node(othercurrent->value);
        if (head = nullptr){
            head = current;
        }
        else{
            prev->next = current;
        }
        othercurrent = othercurrent->next;
        tail = current;
    }
    return *this;
}
void LinkedList::push_back(Snack value){
    Node *newNode = new Node(value);
    if (head = nullptr){
        head = tail = newNode;
        length = 1;
    }
    tail->next = newNode;
    tail = newNode;
    length++;
}
Snack LinkedList::pop(){
    if(head == nullptr){
        throw std::runtime_error("there is no snacks");
    }
    Node *temp = head;
    head = head->next;
    Snack snacktobeeaten = temp->value;
    delete temp;
    return snacktobeeaten;
}
    
int LinkedList::getlength(){
    return length;
}

std::string Snacks::getName() const {
    return name;
}

int Snacks::getHealth() const {
    return health;
}

int Snacks::getEnergy() const {
    return energy;
}