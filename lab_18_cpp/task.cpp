#include <iostream>
#include <vector>
#include "double_list/double_list.h"
#include "Convert_list_to_BST/convert_to_bst.h"
#include "Tree_BST/BST.h"



void TaskOne() {
  
  Stack stack ;
  for(int i = 1 ; i < 10 ; i++) {
    stack.push(i) ; 
  }
  stack.reverse() ;
  stack.print();
  Node* head = stack.getTop();
  std::cout<<std::endl ;

  
  Node* converted_list = ListToBSTConverter::sortedListToBST(head , 0 , stack.getSize() - 1 ) ; 
  stack.release() ;


  ExtendedBST tree(converted_list) ;
  
  tree.printTreeSimple() ;

}

void TaskTwo() {
  ExtendedBST tree ;
  for(int i = 5 ; i < 10 ; i ++) {
    tree.insert(i) ;
  }
  tree.insert(1) ;
  tree.insert(2) ;
  tree.insert(3) ;
  tree.insert(4) ;


  tree.printTreeSimple();
  
  Node* root = tree.getRoot() ;
  tree.printCrown(root) ;
  
  
  std::cout<<"беееееееееее" ;
  
}

void TaskThree(){
  ExtendedBST tree ;
  
  
  int s = 8 ;
  // std::vector<int> tree_example {10, 5, -3, 3, 2, 11, 3, -2, 1} ;
  std::vector<int> tree_example {3,5,2} ;
  

  for (int i : tree_example) {
    tree.insert(i) ;
  }
  Node* root = tree.getRoot() ; 
  
  tree.printTreeSimple() ;
  tree.findAllPaths(root , s) ;
  


}

// void TaskOne() {
//     Stack stack;
    
//     // Добавляем элементы в стек в обратном порядке
//     // Чтобы при извлечении получить отсортированный список
//     for(int i = 9; i >= 1; i--) {
//         stack.push(i);
//     }
    
//     std::cout << "Stack (top to bottom): ";
//     stack.print();
//     std::cout << "Stack size: " << stack.getSize() << std::endl;
    
//     // Получаем голову стека (верхушку)
//     Node* head = stack.getTop();
    
//     // Нам нужно получить начало отсортированного списка (минимальный элемент)
//     // Так как стек хранит элементы в обратном порядке,
//     // нужно перейти к концу списка
//     Node* sortedHead = head;
//     while (sortedHead && sortedHead->right) {  // используем right как next
//         sortedHead = sortedHead->right;
//     }
    
//     std::cout << "Sorted list head (min value): " << sortedHead->data << std::endl;
    
//     // Выводим отсортированный список
//     std::cout << "Sorted list: ";
//     Node* temp = sortedHead;
//     while (temp) {
//         std::cout << temp->data << " ";
//         temp = temp->right;
//     }
//     std::cout << std::endl;
    
//     // Преобразуем отсортированный список в BST
//     ListToBSTConverter convert;
//     // Используем sortedHead, а не head
//     Node* converted_root = convert.sortedListToBST(sortedHead, 0, stack.getSize() - 1);
    
//     if (!converted_root) {
//         std::cout << "Error: Failed to convert list to BST" << std::endl;
//         return;
//     }
    
//     // Создаем дерево
//     ExtendedBST tree(converted_root);
    
//     std::cout << "\n--- Resulting BST ---" << std::endl;
//     tree.printTreeSimple();
// }