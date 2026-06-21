#include <string>
#include <iostream>



class TNode { 
    
  public:
    int value;
    TNode* next;

    TNode(const int& val): value(val), next(nullptr) {}
};

class Stack { 
  private:
    TNode* top ; 
    
  public: 
    

    Stack(): top(nullptr)  {} ; 

    


    



    TNode* getTop() { 
      return top ; 
    }


    bool isEmpty() const { 
      return top == nullptr ; 

    }

    void push(const int& val) {
      TNode* newNode = new TNode(val);
      if (isEmpty()) {
        top = newNode;
      } else {
        newNode -> next = top ; 
        top = newNode ;
      }
    }

    TNode* find(const int& val) const {
      TNode* current = top;
      while(current && current->value != val) {
          current = current->next;
      }
      return current; // Returns nullptr if not found
    }


    

    void pop() {
      if(isEmpty()) {
          return;
      }

      TNode* temp = top;
      top = top->next;
      delete temp;
      
    }

    void print() const {
      if( isEmpty() ) {
          return;
      }

      TNode* current = top;
      while( current ) {
          std::cout << current->value << " ";
          current = current->next;
      }
      std::cout << std::endl;
    }


    ~Stack() {
        while (!isEmpty()) pop();
    }

};