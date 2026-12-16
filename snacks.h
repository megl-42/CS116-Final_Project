#ifndef SNACKS_H
#define SNACKS_H

#include <string>

struct Node
{
    Snack value;
    Node *next;
    Node (Snack v) : value(v), next(nullptr) {}
    Node(Snack v, Node *n) : value(v), next(n) {}
};

class LinkedList
{
private:
    Node *head;
    Node *tail;
    int length;
public:
    LinkedList() : head(nullptr), tail(nullptr) {}
    ~LinkedList();
    LinkedList(const LinkedList& other);
    LinkedList& operator=(const LinkedList& other);
    void push_back(Snack value);
    Snack pop();
    //void remove(Snack value); wait why would we remove a snack if not to eat it?
    int getlength();
    //no find bc for simplicity to eat it'll just use pop and take the first added snack
    //like, eat the older food first so that it doesn't go bad?
};

//SHOUTOUT ESRA FOR THE LINKED LIST STRUCTURE

class Snack
{
private:
   std::string name;
   int health;
   int energy;

public:
   Snack(std::string n, int heal, int ener) : name(n), health(heal), energy(ener) {}
   std::string getName() const;
   int getHealth() const;
   int getEnergy() const; 
};


#endif
