#include "tree_infix.h"


// Рекурсивная очистка
void InfixExpressionTree::clear(NodeInfenix* node) {
    if (!node) return;
    clear(node->left);
    clear(node->right);
    delete node;
}

// Приоритет операций
int InfixExpressionTree::priority(char op) {
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/' || op == '%') return 2;
    if (op == '^') return 3;
    return 0;
}



// Вычисление значения узла
int InfixExpressionTree::evaluate(NodeInfenix* node, int xValue) {
    if (!node) return 0;
    if (node->data == "x") return xValue;
    // Проверка на число (isdigit для первого символа, либо для второго, если есть минус)
    if (isdigit(node->data[0]) || (node->data.size() > 1 && isdigit(node->data[1]))) {
        return std::stoi(node->data);
    }

    int leftVal = evaluate(node->left, xValue);
    int rightVal = evaluate(node->right, xValue);

    if (node->data == "+") return leftVal + rightVal;
    if (node->data == "-") return leftVal - rightVal;
    if (node->data == "*") return leftVal * rightVal;
    if (node->data == "/") return (rightVal != 0) ? (leftVal / rightVal) : 0;
    if (node->data == "%") return (rightVal != 0) ? (leftVal % rightVal) : 0;
    if (node->data == "^") return static_cast<int>(std::pow(leftVal, rightVal));
    return 0;
}

// Проверка на наличие x
bool InfixExpressionTree::containsX(NodeInfenix* node) {
    if (!node) return false;
    if (node->data == "x") return true;
    return containsX(node->left) || containsX(node->right);
}

// Замена поддеревьев с X на их значения
NodeInfenix* InfixExpressionTree::simplify(NodeInfenix* node, int xValue) {
    if (!node) return nullptr;

    node->left = simplify(node->left, xValue);
    node->right = simplify(node->right, xValue);

    if (containsX(node)) {
        int val = evaluate(node, xValue);
        clear(node->left);
        clear(node->right);
        node->left = node->right = nullptr;
        node->data = std::to_string(val);
    }
    return node;
}

// Вывод дерева "на боку"
void InfixExpressionTree::printToSide(NodeInfenix* node, std::ofstream& out, int level) {
    if (!node) return;
    printToSide(node->right, out, level + 1);
    // 8 позиций, выравнивание по правому краю
    out << std::setw(level * 8) << "" << std::setw(8) << std::right << node->data << "\n";
    printToSide(node->left, out, level + 1);
}

// Построение дерева
void InfixExpressionTree::buildFromInfix(std::string expr) {
    std::stack<NodeInfenix*> nodes;
    std::stack<char> ops;

    for (unsigned int  i = 0; i < expr.length(); i++) {
        if (isspace(expr[i])) continue;

        if (isdigit(expr[i])) {
            std::string num;
            while (i < expr.length() && isdigit(expr[i])) num += expr[i++];
            i--;
            nodes.push(new NodeInfenix(num));
        } 
        else if (expr[i] == 'x') {
            nodes.push(new NodeInfenix("x"));
        } 
        else if (expr[i] == '(') {
            ops.push('(');
        } 
        else if (expr[i] == ')') {
            while (!ops.empty() && ops.top() != '(') processOp(nodes, ops);
            if (!ops.empty()) ops.pop(); 
        } 
        else if (isOperator(expr[i])) {
            while (!ops.empty() && ops.top() != '(' && priority(ops.top()) >= priority(expr[i])) {
                processOp(nodes, ops);
            }
            ops.push(expr[i]);
        }
    }
    while (!ops.empty()) processOp(nodes, ops);
    if (!nodes.empty()) root = nodes.top();
}

void InfixExpressionTree::processOp(std::stack<NodeInfenix*>& nodes, std::stack<char>& ops) {
    if (nodes.size() < 2 || ops.empty()) return;
    
    char op = ops.top(); ops.pop();
    NodeInfenix* right = nodes.top(); nodes.pop();
    NodeInfenix* left = nodes.top(); nodes.pop();
    
    NodeInfenix* newNode = new NodeInfenix(std::string(1, op));
    newNode->left = left;
    newNode->right = right;
    nodes.push(newNode);
}

void InfixExpressionTree::solve(int xVal, const std::string& outFileName) {
    std::ofstream outFile(outFileName);
    if (!outFile) return;

    // 1. Считаем значение
    int result = evaluate(root, xVal);
    outFile << result << "\n"; // Сначала выводим результат вычисления

    // 2. Упрощаем дерево
    root = simplify(root, xVal);

    // 3. Выводим дерево
    printToSide(root, outFile, 0);
    outFile.close();
}