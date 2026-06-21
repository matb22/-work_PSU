#ifndef BST_H
#define BST_H
#include <vector>
#include "../../lab_16_cpp/Tree.h"
#include "../double_list/double_list.h"

class ExtendedBST : public BST {
  private:
    bool isLeaf(Node* node) {
        return node && !node->left && !node->right;
    }


    void printCrownLeft(Node* head);
    void printCrownRight(Node* head);
    void printLeaves(Node* head) ;

    // 3 задача


    void printPath(const std::vector<int>& path) ;

    // Функция, которая собирает путь в vector и выводит его
    void countPathsFromNode(Node* node, int targetSum, std::vector<int>& currentPath) ;

// Основная функция для перебора всех узлов как начал путей
    void pathSum(Node* node, int targetSum, std::vector<int>& currentPath) ;

    
    


  
  public :
    ExtendedBST()    {root = nullptr ;} 
    ExtendedBST(Node* node)  {root = node ;} 


    Node* getRoot() {
      return root ;
    }

    void printCrown(Node* head) {

      std::cout<<root->data<<' ' ;
      printCrownLeft(root);
      printLeaves(root) ;
      printCrownRight(root) ;

    }


    void findAllPaths(Node* root, int targetSum) {
      std::vector<int> currentPath;
      pathSum(root, targetSum, currentPath);
    }

    

    

    

} ;

#include "BST.cpp" 
#endif