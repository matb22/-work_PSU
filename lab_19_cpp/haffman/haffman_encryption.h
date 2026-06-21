#ifndef HAFFMAN_H
#define HAFFMAN_H

#include "../../lab_18_cpp/Tree_BST/BST.h"
#include <iostream>
#include <string>
#include <map>
#include <vector>
#include <queue>
#include <algorithm>

class TreeNode {
    private:
        friend class BinaryTree;
        friend class HuffmanCoder;
        char symbol;
        int frequency;
        TreeNode* left;
        TreeNode* right;
    public:
        TreeNode(char s = 0, int f = 0) : symbol(s), frequency(f), left(nullptr), right(nullptr) {}
        
        char getSymbol() const { return symbol; }
        int getFrequency() const { return frequency; }
        TreeNode* getLeft() const { return left; }
        TreeNode* getRight() const { return right; }
        void setLeft(TreeNode* node) { left = node; }
        void setRight(TreeNode* node) { right = node; }
};

class BinaryTree {
private:
    TreeNode* root;
    
    void clear(TreeNode* node) {
        if (node) {
            clear(node->left);
            clear(node->right);
            delete node;
        }
    }
    
public:
    BinaryTree() : root(nullptr) {}
    
    ~BinaryTree() {
        clear(root);
    }
    
    void setRoot(TreeNode* node) {
        root = node;
    }
    
    TreeNode* getRoot() const {
        return root;
    }
    
    bool isEmpty() const {
        return root == nullptr;
    }
};

class Compare {
public:
    bool operator()(TreeNode* a, TreeNode* b) const {
        return a->getFrequency() > b->getFrequency();
    }
};

class HuffmanCoder {
private:
    std::string text;
    std::map<char, int> frequencies;
    std::map<char, std::string> codes;
    BinaryTree huffmanTree;
    
    void countFrequencies() {
        for (char c : text) {
            frequencies[c]++;
        }
    }
    
    void buildHuffmanTree() {
        std::priority_queue<TreeNode*, std::vector<TreeNode*>, Compare> pq;
        
        for (auto& pair : frequencies) {
            TreeNode* leaf = new TreeNode(pair.first, pair.second);
            pq.push(leaf);
        }
        
        while (pq.size() > 1) {
            TreeNode* left = pq.top();
            pq.pop();
            TreeNode* right = pq.top();
            pq.pop();
            
            TreeNode* parent = new TreeNode(0, left->getFrequency() + right->getFrequency());
            parent->setLeft(left);
            parent->setRight(right);
            
            pq.push(parent);
        }
        
        if (!pq.empty()) {
            huffmanTree.setRoot(pq.top());
        }
    }
    
    void buildCodes(TreeNode* node, std::string code) {
        if (!node) return;
        
        if (!node->getLeft() && !node->getRight()) {
            codes[node->getSymbol()] = code;
        } else {
            buildCodes(node->getLeft(), code + "0");
            buildCodes(node->getRight(), code + "1");
        }
    }
    
    void printTreeNode(TreeNode* node, std::string indent, bool isRight) {
        if (!node) return;
        
        if (!node->getLeft() && !node->getRight()) {
            char ch = node->getSymbol();
            if (ch == '\n')
                std::cout << indent << (isRight ? "└── " : "├── ") << "'\\n' (" << node->getFrequency() << ")" << std::endl;
            else if (ch == ' ')
                std::cout << indent << (isRight ? "└── " : "├── ") << "' ' (" << node->getFrequency() << ")" << std::endl;
            else
                std::cout << indent << (isRight ? "└── " : "├── ") << "'" << ch << "' (" << node->getFrequency() << ")" << std::endl;
        } else {
            std::cout << indent << (isRight ? "└── " : "├── ") << "[*] (" << node->getFrequency() << ")" << std::endl;
            std::string newIndent = indent + (isRight ? "    " : "│   ");
            printTreeNode(node->getLeft(), newIndent, false);
            printTreeNode(node->getRight(), newIndent, true);
        }
    }
    
public:
    HuffmanCoder(const std::string& input) : text(input) {
        countFrequencies();
        buildHuffmanTree();
        buildCodes(huffmanTree.getRoot(), "");
    }
    
    void printFrequencies() {
        std::cout << "\nЧастоты символов:\n";
        std::cout << "-----------------\n";
        std::vector<std::pair<char, int>> sortedFreq(frequencies.begin(), frequencies.end());
        std::sort(sortedFreq.begin(), sortedFreq.end());
        
        for (auto& pair : sortedFreq) {
            if (pair.first == '\n')
                std::cout << "'\\n' : " << pair.second << std::endl;
            else if (pair.first == ' ')
                std::cout << "' '  : " << pair.second << std::endl;
            else
                std::cout << "'" << pair.first << "'  : " << pair.second << std::endl;
        }
    }
    
    void printCodes() {
        std::cout << "\nКоды Хаффмана:\n";
        std::cout << "--------------\n";
        std::vector<std::pair<char, std::string>> sortedCodes(codes.begin(), codes.end());
        std::sort(sortedCodes.begin(), sortedCodes.end());
        
        for (auto& pair : sortedCodes) {
            if (pair.first == '\n')
                std::cout << "'\\n' : " << pair.second << std::endl;
            else if (pair.first == ' ')
                std::cout << "' '  : " << pair.second << std::endl;
            else
                std::cout << "'" << pair.first << "'  : " << pair.second << std::endl;
        }
    }
    
    void printTree() {
        std::cout << "\nДерево кодирования Хаффмана:\n";
        std::cout << "----------------------------\n";
        if (huffmanTree.isEmpty()) {
            std::cout << "Дерево пусто\n";
        } else {
            TreeNode* root = huffmanTree.getRoot();
            if (!root->getLeft() && !root->getRight()) {
                std::cout << "Единственный символ: '" << root->getSymbol() << "'" << std::endl;
            } else {
                printTreeNode(root, "", true);
            }
        }
    }
    
    void printSizes() {
        int messageLength = text.length();
        int uniqueChars = frequencies.size();
        
        int bitsForUniform = 0;
        if (uniqueChars > 0) {
            int bitsPerChar = 1;
            while ((1 << bitsPerChar) < uniqueChars) {
                bitsPerChar++;
            }
            bitsForUniform = messageLength * bitsPerChar;
        }
        
        int huffmanBits = 0;
        for (char c : text) {
            huffmanBits += codes[c].length();
        }
        
        std::cout << "\nСравнение размеров:\n";
        std::cout << "-------------------\n";
        std::cout << "Длина сообщения: " << messageLength << " символов" << std::endl;
        std::cout << "Количество уникальных символов: " << uniqueChars << std::endl;
        std::cout << "\nРавномерное кодирование:\n";
        std::cout << "  Бит на символ: " << (bitsForUniform / messageLength) << " бит" << std::endl;
        std::cout << "  Размер сообщения: " << bitsForUniform << " бит = " 
                  << bitsForUniform / 8.0 << " байт" << std::endl;
        std::cout << "\nКодирование Хаффмана:\n";
        std::cout << "  Средняя длина кода: " << (double)huffmanBits / messageLength << " бит/символ" << std::endl;
        std::cout << "  Размер сообщения: " << huffmanBits << " бит = " 
                  << huffmanBits / 8.0 << " байт" << std::endl;
        std::cout << "\nЭкономия: " << (bitsForUniform - huffmanBits) << " бит ("
                  << (100.0 - (huffmanBits * 100.0 / bitsForUniform)) << "%)" << std::endl;
    }
    
    std::string encode() {
        std::string encoded = "";
        for (char c : text) {
            encoded += codes[c];
        }
        return encoded;
    }
    
    std::string decode(const std::string& encoded) {
        std::string decoded = "";
        TreeNode* current = huffmanTree.getRoot();
        
        for (char bit : encoded) {
            if (bit == '0') 
                current = current->getLeft();
            else 
                current = current->getRight();
            
            if (!current->getLeft() && !current->getRight()) {
                decoded += current->getSymbol();
                current = huffmanTree.getRoot();
            }
        }
        return decoded;
    }
    
    void verify() {
        std::string encoded = encode();
        std::string decoded = decode(encoded);
        
        std::cout << "\nВерификация:\n";
        std::cout << "------------\n";
        std::cout << "Исходный текст: " << text << std::endl;
        std::cout << "Декодированный: " << decoded << std::endl;
        
        if (text == decoded) {
            std::cout << "✓ Кодирование/декодирование работает корректно!" << std::endl;
        } else {
            std::cout << "✗ Ошибка!" << std::endl;
        }
        
        std::cout << "\nЗакодированное сообщение (первые 100 бит):" << std::endl;
        std::string encodedPreview = encoded.substr(0, std::min(100, (int)encoded.length()));
        std::cout << encodedPreview << (encoded.length() > 100 ? "..." : "") << std::endl;
    }
};

#include "haffman_encryption.cpp"
#endif