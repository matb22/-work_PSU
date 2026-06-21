


// #include <iostream>
// #include <string>
// #include <iomanip>
// using namespace std ;

// struct Node{
//   int data;
//   Node* left;
//   Node* right;
// };
// typedef Node* PNode ;


// void printLevelRecursive(Node* node, int currentLevel, int targetLevel) {
//     if (!node) return;
    
    
//     if (currentLevel == targetLevel) {
//         std::cout << node->data << " ";
//         return;
//     }
    
    
//     printLevelRecursive(node->left, currentLevel + 1, targetLevel);
//     printLevelRecursive(node->right, currentLevel + 1, targetLevel);
// }




// int main()
// {

//   printLevelRecursive(PNode , 0 , 2) ;

//   cout<<"awdawd" ; 
//   return 1 ; 
// }


#include <iostream>

using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};


void printLevelRecursive(Node* node, int currentLevel, int targetLevel) {
    if (node == nullptr) return;
    
    if (currentLevel == targetLevel) {
        cout << node->data << " ";
        return;
    }
    
    printLevelRecursive(node->left, currentLevel + 1, targetLevel);
    printLevelRecursive(node->right, currentLevel + 1, targetLevel);
}

void printTreePretty(Node* root, string prefix = "", bool isLeft = true) {
    if (root == nullptr) return;
    
    cout << prefix;
    cout << (isLeft ? "├── " : "└── ");
    cout << root->data << endl;
    
    string newPrefix = prefix + (isLeft ? "│   " : "    ");
    printTreePretty(root->left, newPrefix, true);
    printTreePretty(root->right, newPrefix, false);
}



Node* copyTree(Node* root) {
    if (root == nullptr) {
        return nullptr;
    }
    
    Node* newNode = new Node(root->data);
    newNode->left = copyTree(root->left);
    newNode->right = copyTree(root->right);
    
    return newNode;
}

int main() {
    
    
    
    Node* root = new Node(-38);     // 0 уровень (корень)
    root->left = new Node(-96);     // 1 уровень
    root->right = new Node(-30);    // 1 уровень
    root->left->left = new Node(-12);   // 2 уровень
    root->left->right = new Node(-57);  // 2 уровень
    root->right->left = new Node(-70);  // 2 уровень
    
    // int K = 2;  
    

    Node *P2 = copyTree(root);
    
    
   
    // printLevelRecursive(root, 0, K);
    cout <<root<<' '<< P2<<endl;

    printTreePretty(P2) ;
    
    std::cout<<std::endl;

    printTreePretty(root) ;
    
    
    
    return 0;
}