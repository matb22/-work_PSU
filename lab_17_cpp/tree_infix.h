#ifndef TREE_INFIX_H
#define TREE_INFIX_H

#include "node_infix.h"
#include <iostream>
#include <string>
#include <vector>
#include <stack>
#include <fstream>
#include <cmath>
#include <iomanip>
#include <cctype>

class InfixExpressionTree {
private:
    NodeInfenix* root; // Заменено на NodeInfenix

    void clear(NodeInfenix* node); // Заменено на NodeInfenix

    // Приоритет операций
    int priority(char op);

    bool isOperator(char c) {
        return c == '+' || c == '-' || c == '*' || c == '/' || c == '%' || c == '^';
    }

    // Вычисление значения узла
    int evaluate(NodeInfenix* node, int xValue); // Заменено на NodeInfenix

    // Проверка, содержит ли поддерево переменную x
    bool containsX(NodeInfenix* node); // Заменено на NodeInfenix

    // Замена поддеревьев с X на их значения
    NodeInfenix* simplify(NodeInfenix* node, int xValue); // Заменено на NodeInfenix

    // Вывод дерева "на боку" в файл
    void printToSide(NodeInfenix* node, std::ofstream& out, int level); // Заменено на NodeInfenix

public:
    InfixExpressionTree() : root(nullptr) {}
    ~InfixExpressionTree() { clear(root); }

    // Построение дерева из инфиксной строки (Алгоритм Сортировочной станции)
    void buildFromInfix(std::string expr);

    // В стеке теперь тоже NodeInfenix*
    void processOp(std::stack<NodeInfenix*>& nodes, std::stack<char>& ops); 

    void solve(int xVal, const std::string& outFileName);
};

// Если ты используешь разделение на .h и .cpp, эту строку лучше убрать, 
// а файл .cpp просто добавить в проект/сборку.
#include "tree_infix.cpp" 

#endif