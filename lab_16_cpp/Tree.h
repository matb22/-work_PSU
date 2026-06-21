#ifndef TREE_H
#define TREE_H
#include <iostream>

class Node {
protected:
    int data;
    Node* left;
    Node* right;
    
public:
    Node(const int& value);
    friend class BST;
    friend class ExtendedBST;
    friend class Stack;
    friend class ListToBSTConverter;
    friend void TaskOne() ; 
    friend void TaskTwo() ;
    friend void TaskThree() ;

} ;

class BST {
protected:
    friend class ExtendedBST;

    Node* root;
    
    // Рекурсивная вставка
    Node* insert(Node* node, const int& value);
    
    // Рекурсивный вывод в убывающем порядке
    void printDescending(Node* node) const;
    
    // Рекурсивное удаление всех узлов (для деструктора)
    void clear(Node* node);

    void printTreeSimpleRecursive(Node* node, const std::string& prefix, bool isLeft) const ;
    int getDepthRecursive(Node* node) const;
    
    void printLevelRecursive(Node* node, int currentLevel, int targetLevel) const;

    
public:
    
    // Конструктор
    BST();
    
    // Деструктор
    ~BST();
    
    
    
    void insert(const int& value);
    void printDescending() const;
    bool isEmpty() const;
    void printTreeSimple() const ;
    int getDepth() const ;
    void printLevel(int k) const;


    
};

#include "Tree.cpp"
#endif