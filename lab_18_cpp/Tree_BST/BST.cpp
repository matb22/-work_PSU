#include "BST.h"


void ExtendedBST::printCrownLeft(Node* head){
      if (head == nullptr || (isLeaf(head))) {
        return;
      }
      if(head != getRoot()){
        std::cout<<head->data<<' '; ;
      }
      
      if (head->left != nullptr){
        printCrownLeft(head->left);
        
        
      }
      else{
        printCrownLeft(head->right) ;
      }
      
      
      
    }
void ExtendedBST::printCrownRight(Node* head){
  if (head == nullptr || isLeaf(head)) {
    return;
  }
  
  
  if (head->right != nullptr){
    
    printCrownRight(head->right);
  }
  else if (head->left){
    printCrownRight(head->left) ; 
  }

  if(head != getRoot()){
    std::cout<<head->data<<' '; ;
  }
  
}
void ExtendedBST::printLeaves(Node* head) {
  if (head == nullptr) {
    return;
  }
  
  if(isLeaf(head)){
    if(head){
      std::cout<<head->data <<' '; ;
    }
    
    
  }
  printLeaves(head->left) ;
  printLeaves(head->right) ;
  
  // std::cout<<head->data <<std::endl;
}




void ExtendedBST::printPath(const std::vector<int>& path) {
      for (int val : path) {
          std::cout << val << "-";
      }
      std::cout << std::endl;
    }

    
void ExtendedBST::countPathsFromNode(Node* node, int targetSum, std::vector<int>& currentPath) {
    if (!node) return;
    
    
    currentPath.push_back(node->data);
    
   
    if (node->data == targetSum) {
        printPath(currentPath);
    }
    
    // Рыы
    countPathsFromNode(node->left, targetSum - node->data, currentPath);
    countPathsFromNode(node->right, targetSum - node->data, currentPath);
    
    
    currentPath.pop_back();
}


void ExtendedBST::pathSum(Node* node, int targetSum, std::vector<int>& currentPath) {
    if (!node) return;
    
    // Запускаем поиск путей, начинающихся с текущего узла
    countPathsFromNode(node, targetSum, currentPath);
    
    // Рекурсивно обходим левое и правое поддеревья
    pathSum(node->left, targetSum, currentPath);
    pathSum(node->right, targetSum, currentPath);
}