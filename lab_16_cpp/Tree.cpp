
#include "Tree.h"

Node::Node(const int& value) : data(value), left(nullptr), right(nullptr) {}

Node* BST::insert(Node* node, const int& value) {
    if (!node) return new Node(value);
    
    if (value < node->data) {
        node->left = insert(node->left, value);
    } else if (value > node->data) {
        node->right = insert(node->right, value);
    }
    return node;
}

void BST::printDescending(Node* node) const {
    if (!node) return;
    
    printDescending(node->right);
    std::cout << node->data << " ";
    printDescending(node->left);
}

void BST::clear(Node* node) {
    if (!node) return;
    clear(node->left);
    clear(node->right);
    delete node;
}

BST::BST() : root(nullptr) {}

BST::~BST() {
    clear(root);
}

// BST::BST(BST&& other) noexcept : root(other.root) {
//     other.root = nullptr;
// }

// BST& BST::operator=(BST&& other) noexcept {
//     if (this != &other) {
//         clear(root);
//         root = other.root;
//         other.root = nullptr;
//     }
//     return *this;
// }

void BST::insert(const int& value) {
    root = insert(root, value);
}

void BST::printDescending() const {
    printDescending(root);
    std::cout << std::endl;
}

bool BST::isEmpty() const {
    return root == nullptr;
}

void BST::printTreeSimpleRecursive(Node* node, const std::string& prefix, bool isLeft ) const {
    if (!node) return;
    
    std::cout << prefix;
    std::cout << (isLeft ? "├── (left) " : "└── (right) ");
    std::cout << node->data << std::endl;
    
    
    std::string newPrefix = prefix + (isLeft ? "│   " : "    ");
    printTreeSimpleRecursive(node->left, newPrefix, true);
    printTreeSimpleRecursive(node->right, newPrefix, false);
}

void BST::printTreeSimple() const {
        if (!root) {
            std::cout << "Дерево пусто" << std::endl;
            return;
        }
    
        std::cout << "root: " << root->data << std::endl;  // Выводим корень отдельно
        printTreeSimpleRecursive(root->left, "", true);
        printTreeSimpleRecursive(root->right, "", false);
    }


int BST::getDepthRecursive(Node* node) const {
    if (!node) return -1;  
    
    
    int leftDepth = getDepthRecursive(node->left);
    int rightDepth = getDepthRecursive(node->right);
    
    
    return 1 + std::max(leftDepth, rightDepth);
}

int BST::getDepth() const {
    return getDepthRecursive(root);
}


void BST::printLevelRecursive(Node* node, int currentLevel, int targetLevel) const {
    if (!node) return;
    
    
    if (currentLevel == targetLevel) {
        std::cout << node->data << " ";
        return;
    }
    
   
    printLevelRecursive(node->left, currentLevel + 1, targetLevel);
    printLevelRecursive(node->right, currentLevel + 1, targetLevel);
}

void BST::printLevel(int k) const {
    if (isEmpty()) {
        std::cout << "Дерево пусто" << std::endl;
        return;
    }
    
    int maxDepth = getDepth();
    if (k < 0) {
        std::cout << "Ошибка: уровень не может быть отрицательным" << std::endl;
        return;
    }
    
    if (k > maxDepth) {
        std::cout << "Уровень " << k << " не существует (максимальный уровень: " << maxDepth << ")" << std::endl;
        return;
    }
    
    printLevelRecursive(root, 0, k);
    std::cout << std::endl;
}