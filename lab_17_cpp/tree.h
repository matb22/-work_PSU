#ifndef TREE_H
#define TREE_H
#include <iostream>
#include <string>
#include <stack>
#include <fstream>
#include <cmath>
#include <sstream>
#include "node.h"


class ExpressionTree {
private:
    Node* root;

    // Рекурсивная очистка памяти
    void clear(Node* node) ;

    // Рекурсивное вычисление значения поддерева
    int evaluate(Node* node) const ;

    // Рекурсивная трансформация: замена поддеревьев с / и % на числа
    Node* transformRecursive(Node* node) ;

    int getOpCode(char op) const ;

    // Визуализация дерева (для отладки)
    void print(Node* node, const std::string& prefix, bool isLeft) const ;

public:
    ExpressionTree() : root(nullptr) {}

    ~ExpressionTree() {
        clear(root);
    }
    // void buildFromRPNString(const std::string& rpnExpression) ; 
    // Построение дерева из файла (Обратная польская запись)
    void buildFromRPNFile(const std::string& filename) ;

    // Выполнить замену / и % на значения
    void simplify() {
        root = transformRecursive(root);
    }

    Node* getRoot() const {
        return root;
    }

    void display() const ;
};

#include "tree.cpp" 
#endif