#include <string>
#include <iostream>

class TNodeListDouble { 
  public:
    int value;
    TNodeListDouble* next;
    TNodeListDouble* prev;

    TNodeListDouble(const int& val): value(val), next(nullptr), prev(nullptr) {}
};

class ListDouble { 
  private:
    TNodeListDouble* head;  // In circular list, head is the current node (can be any node)
    TNodeListDouble* tail;  // In circular list, tail is the last node (head->prev)
    
  public: 
    ListDouble(): head(nullptr), tail(nullptr) {} 

    TNodeListDouble* getHead() { 
        return head; 
    }

    TNodeListDouble* getTail() { 
        return tail; 
    }

    bool isEmpty() const { 
        return head == nullptr; 
    }

    void push(const int& val) {
        TNodeListDouble* newNode = new TNodeListDouble(val);
        
        if (isEmpty()) {
            head = newNode;
            tail = newNode;
            newNode->next = newNode;  // Points to itself
            newNode->prev = newNode;  // Points to itself
        } else {
            // Insert at the beginning
            newNode->next = head;
            newNode->prev = tail;
            head->prev = newNode;
            tail->next = newNode;
            head = newNode;
        }
    }

    void pushBack(const int& val) {
        TNodeListDouble* newNode = new TNodeListDouble(val);
        
        if (isEmpty()) {
            head = newNode;
            tail = newNode;
            newNode->next = newNode;
            newNode->prev = newNode;
        } else {
            // Insert at the end
            newNode->next = head;
            newNode->prev = tail;
            tail->next = newNode;
            head->prev = newNode;
            tail = newNode;
        }
    }

    void pop() {
        if (isEmpty()) {
            std::cout << "Список пуст, невозможно удалить элемент" << std::endl;
            return;
        }

        TNodeListDouble* temp = head;
        
        if (head == tail) {  // Only one element
            head = nullptr;
            tail = nullptr;
        } else {
            head = head->next;
            head->prev = tail;
            tail->next = head;
        }
        
        delete temp;
    }

    void popBack() {
        if (isEmpty()) {
            std::cout << "Список пуст, невозможно удалить элемент" << std::endl;
            return;
        }

        TNodeListDouble* temp = tail;
        
        if (head == tail) {  // Only one element
            head = nullptr;
            tail = nullptr;
        } else {
            tail = tail->prev;
            tail->next = head;
            head->prev = tail;
        }
        
        delete temp;
    }

    void print() const {
        if (isEmpty()) {
            return;
        }

        TNodeListDouble* current = head;
        do {
            std::cout << current->value << " ";
            current = current->next;
        } while (current != head);
        
        std::cout << std::endl;
    }

    void printReverse() const {
        if (isEmpty()) {
            return;
        }

        TNodeListDouble* current = tail;
        do {
            std::cout << current->value << " ";
            current = current->prev;
        } while (current != tail);
        
        std::cout << std::endl;
    }

    ~ListDouble() {
        while (!isEmpty()) pop();
    }
};