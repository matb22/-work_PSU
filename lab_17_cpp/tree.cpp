
#include "tree.h"




void ExpressionTree::clear(Node* node) {
        if (!node) return;
        clear(node->left);
        clear(node->right);
        delete node;
    }


int ExpressionTree::evaluate(Node* node) const {
        if (!node) return 0;
        if (node->data >= 0) return node->data; 

        int leftVal = evaluate(node->left);
        int rightVal = evaluate(node->right);

        switch (node->data) {
            case -1: return leftVal + rightVal;
            case -2: return leftVal - rightVal;
            case -3: return leftVal * rightVal;
            case -4: return (rightVal != 0) ? (leftVal / rightVal) : 0;
            case -5: return (rightVal != 0) ? (leftVal % rightVal) : 0;
            case -6: return static_cast<int>(std::pow(leftVal, rightVal));
            default: return 0;
        }
    }


Node* ExpressionTree::transformRecursive(Node* node) {
        if (!node) return nullptr;

        node->left = transformRecursive(node->left);
        node->right = transformRecursive(node->right);

        
        if (node->data == -4 || node->data == -5) {
            int result = evaluate(node);
            
            clear(node->left);
            clear(node->right);
            node->left = nullptr;
            node->right = nullptr;
            node->data = result; 
        }
        return node;
    }


int ExpressionTree::getOpCode(char op) const {
        switch (op) {
            case '+': return -1;
            case '-': return -2;
            case '*': return -3;
            case '/': return -4;
            case '%': return -5;
            case '^': return -6;
            default: return 0;
        }
    }

void ExpressionTree::print(Node* node, const std::string& prefix, bool isLeft) const {
        if (!node) return;

        std::cout << prefix;
        
        std::cout << (isLeft ? "├── " : "└── ");

        if (node->data < 0) {
            char op;
            switch (node->data) {
                case -1: op = '+'; break;
                case -2: op = '-'; break;
                case -3: op = '*'; break;
                case -4: op = '/'; break;
                case -5: op = '%'; break;
                case -6: op = '^'; break;
                default: op = '?';
            }
            std::cout << "\033[1;32m[" << op << "]\033[0m" << std::endl; 
        } else {
            std::cout << node->data << std::endl;
        }

        std::string newPrefix = prefix + (isLeft ? "│   " : "    ");

        if (node->left || node->right) {
            if (node->left) print(node->left, newPrefix, true);
            else if (node->right) std::cout << newPrefix << "├── (null)" << std::endl;

            if (node->right) print(node->right, newPrefix, false);
            else if (node->left) std::cout << newPrefix << "└── (null)" << std::endl;
        }
    }


void ExpressionTree::buildFromRPNFile(const std::string& filename) {
        std::ifstream file(filename);
        if (!file.is_open()) return;

        std::stack<Node*> st;
        std::string token;

        while (file >> token) {
            if (isdigit(token[0])) {
                st.push(new Node(token[0] - '0'));
            } else {
                int code = getOpCode(token[0]);
                if (code != 0) {
                    Node* newNode = new Node(code);
                    
                    if (!st.empty()) { newNode->right = st.top(); st.pop(); }
                    if (!st.empty()) { newNode->left = st.top(); st.pop(); }
                    st.push(newNode);
                }
            }
        }
        if (!st.empty()) root = st.top();
    }


// void ExpressionTree::buildFromRPNString(const std::string& rpnExpression) {
//     // Сначала проверяем корректность RPN
//     if (!RPNInput::simpleCheck(rpnExpression)) {
//         std::cout << "Ошибка: Некорректное RPN выражение!\n";
//         return;
//     }
    
//     std::stack<Node*> st;
//     std::istringstream iss(rpnExpression);
//     std::string token;
    
//     while (iss >> token) {
//         // Если токен - число (может быть многозначным)
//         if (isdigit(token[0])) {
//             // Преобразуем строку в число (поддерживаем многозначные числа)
//             int value = std::stoi(token);
//             st.push(new Node(value));
//         } 
//         else {
//             // Токен - оператор
//             int code = getOpCode(token[0]);
//             if (code != 0) {
//                 Node* newNode = new Node(code);
                
//                 // Для бинарного оператора берем два операнда из стека
//                 // ВАЖНО: в RPN сначала в стеке правый операнд, потом левый
//                 if (!st.empty()) {
//     }
//                     newNode->right = st.top(); 
//                     st.pop();
//                 }
//                 if (!st.empty()) {
//                     newNode->left = st.top(); 
//                     st.pop();
//                 }
//                 st.push(newNode);
//             }
//         }
//     }
    
//     if (!st.empty()) {
//         // Очищаем старое дерево, если есть
//         clear(root);
//         root = st.top();
//     }
// }

void ExpressionTree::display() const {
        if (!root) {
            std::cout << "Дерево пусто." << std::endl;
            return;
        }
        // Для корня используем особый символ
        std::cout << "Root" << std::endl;
        print(root, "", false);
    }



  
