#include <string>


class NodeInfenix {
public:
    std::string data; // Храним как строку, так как есть "x", числа и операции
    NodeInfenix *left, *right;

    NodeInfenix(std::string val) : data(val), left(nullptr), right(nullptr) {}
};