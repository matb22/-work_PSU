#include "double_list.h"


#include <string>
#include <iostream>




  
    
  
    

void Stack::push(const int& val) {
  Node* newNode = new Node(val);
  if (isEmpty()) {
    top = newNode;
  } else {
    newNode->right = top;
    top->left = newNode;  
    top = newNode;
  }
  size++;
}

Node* Stack::find(const int& val) const {
  Node* current = top;
  while(current && current->data != val) {
      current = current->right;
  }
  return current; 
}


Node* Stack::findFromEnd(const int& val) const {
  if (isEmpty()) return nullptr;
  
  Node* current = top;
  
  while(current->right) {
    current = current->right;
  }
  
  while(current && current->data != val) {
    current = current->left;
  }
  return current;
}

void Stack::pop() {
  if(isEmpty()) {
      return;
  }

  Node* temp = top;
  top = top->right;
  if (top) {  
    top->left = nullptr;  
  }
  delete temp;
}


void Stack::popFromEnd() {
  if (isEmpty()) return;
  
  if (!top->right) { 
    delete top;
    top = nullptr;
    return;
  }
  
  Node* current = top;
  while (current->right) {
    current = current->right;
  }
  current->left->right = nullptr;
  delete current;
}

void Stack::print() const {
  if( isEmpty() ) {
      std::cout << "Stack is empty" << std::endl;
      return;
  }

  Node* current = top;
  std::cout << "Stack (top to bottom): ";
  while( current ) {
      std::cout << current->data << " ";
      current = current->right;
  }
  std::cout << std::endl;
}


void Stack::printReverse() const {
  if( isEmpty() ) {
      std::cout << "Stack is empty" << std::endl;
      return;
  }

  
  Node* current = top;
  while (current->right) {
    current = current->right;
  }
  
  std::cout << "Stack (bottom to top): ";
  while (current) {
    std::cout << current->data << " ";
    current = current->left;
  }
  std::cout << std::endl;
}

Node* Stack::findMiddle() {
        if (!top) return nullptr;
        
        Node* slow = top;
        Node* fast = top;
        
        while (fast && fast->right) {
            slow = slow->right;
            fast = fast->right->right;
        }
        
        return slow;
    }


int Stack::getLeftSize() {
        if (!top) return 0;
        Node* middle = findMiddle();
        int count = 0;
        Node* current = top;
        while (current && current != middle) {
            count++;
            current = current->right;
        }
        return count;
    }
    
    
int Stack::getRightSize() {
    Node* middle = findMiddle();
    if (!middle || !middle->right) return 0;
    int count = 0;
    Node* current = middle->right;
    while (current) {
        count++;
        current = current->right;
    }
    return count;
}


void Stack::reverse() {
        if (!top || !top->right) return; 
        
        Node* prev = nullptr;
        Node* current = top;
        Node* next = nullptr;
        
        
        while (current) {
            next = current->right;     
            current->right = prev;     
            current->left = next;      
            prev = current;             
            current = next;            
        }
        
        top = prev; 
    }