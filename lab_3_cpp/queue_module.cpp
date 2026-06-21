#include <string>
#include <iostream>



class TNodeQueue { 
    
  public:
    int value;
    TNodeQueue* next;

    TNodeQueue(const int& val): value(val), next(nullptr) {}
};

class Queue { 
  private:
    TNodeQueue* head ; 
    TNodeQueue* tail ;
  public: 
    

    Queue (): head(nullptr) , tail(nullptr) {} ; 

    





    TNodeQueue* getHead() { 
      return head ; 
    }

    TNodeQueue* getTail() { 
      return tail ; 
    }


    bool isEmpty() const { 
      return head == nullptr ; 

    }

    void push(const int& val) {
      TNodeQueue* newNode = new TNodeQueue(val);
      if (isEmpty()) {
          head = newNode;
          tail = newNode;
      } else {
          newNode->next = head;  
          head = newNode;         
      }
    }

    


    void pop() {
    if (isEmpty()) {
        std::cout << "Очередь пуста, невозможно удалить элемент" << std::endl;
        return;
    }

    TNodeQueue* temp = head;     
    head = head->next;      
           

    if (head == nullptr) {   
        tail = nullptr;       
    }
}

    

    

    void print() const {
      if( isEmpty() ) {
          return;
      }

      TNodeQueue* current = head;
      while( current ) {
          std::cout << current->value << " ";
          current = current->next;
      }
      std::cout << std::endl;
    }



    ~Queue() {
        while (!isEmpty()) pop();
    }

};