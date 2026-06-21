#ifndef DOUBLE_LIST
#define DOUBLE_LIST


#include <string>
#include <iostream>
#include "../../lab_16_cpp/Tree.h"



// class TNode { 
//   public:
//     int value;
//     TNode* next;
//     TNode* prev;  

//     TNode(const int& val): value(val), next(nullptr), prev(nullptr) {}
// };

class Stack { 
  private:
    Node* top; 
    Node* findMiddle() ;
    int size ;
    int getLeftSize() ;
    
    // Получение размера правой части
    int getRightSize() ;
    
  public: 
    int getSize() const { return size; }

    Stack(): top(nullptr) , size(0) {} 

    Node* getTop() { 
      return top; 
    }

    bool isEmpty() const { 
      return top == nullptr; 
    }

    void push(const int& val) ;

    void reverse() ;

    Node* find(const int& val) const ;

    // Добавляем метод для поиска с конца (используя prev)
    Node* findFromEnd(const int& val) const ;

    void pop() ;
    // Добавляем метод для удаления с конца
    void popFromEnd() ;
    void print() const ;

    // Добавляем метод для печати с конца
    void printReverse() const ;

   
    Node* release() {
        Node* temp = top;
        top = nullptr;
        
        size = 0;
        return temp;
    }


    ~Stack() {
        while (!isEmpty()) pop();
    }
};


#include "double_list.cpp"


#endif