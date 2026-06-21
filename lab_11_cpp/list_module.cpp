#include <string>
#include <iostream>
#include <fstream>



class TNodeList { 
public:
    int value;
    TNodeList* next;

    TNodeList(const int& val): value(val), next(nullptr) {}
};

class ListSingle { 
private:
    TNodeList* head;
    TNodeList* tail;
    
public:
    ListSingle(): head(nullptr), tail(nullptr) {} 
    
    TNodeList* getHead() { 
        return head; 
    }
    
    TNodeList* getTail() { 
        return tail; 
    }
    
    void setHead(TNodeList* newHead) {
    head = newHead;
  }

    void setTail(TNodeList* newTail) {
        tail = newTail;
    }


    bool isEmpty() const { 
        return head == nullptr; 
    }
    
    void push(const int& val) {
        TNodeList* newNode = new TNodeList(val);
        if (isEmpty()) {
            head = newNode;
            tail = newNode;
            tail->next = head;  // Замыкаем кольцо
        } else {
            newNode->next = head;
            head = newNode;
            tail->next = head;  // Поддерживаем кольцо
        }
    }
    
    void pushBack(const int& val) {
        TNodeList* newNode = new TNodeList(val);
        if (isEmpty()) {
            head = newNode;
            tail = newNode;
            tail->next = head;
        } else {
            tail->next = newNode;
            tail = newNode;
            tail->next = head;
        }
    }
    
    void pop() {
        if (isEmpty()) {
            std::cout << "Список пуст, невозможно удалить элемент" << std::endl;
            return;
        }
        
        TNodeList* temp = head;
        
        if (head == tail) {  // В списке один элемент
            head = nullptr;
            tail = nullptr;
        } else {
            head = head->next;
            tail->next = head;
        }
        
        delete temp;
    }
    
    void popElement(TNodeList* element) {
        if (isEmpty() || element == nullptr) return;
        
        if (element == head && head == tail) {
            delete head;
            head = nullptr;
            tail = nullptr;
            return;
        }
        
        TNodeList* current = head;
        TNodeList* prev = tail;
        
        // Ищем элемент
        while (current != element && current->next != head) {
            prev = current;
            current = current->next;
        }
        
        if (current == element) {
            prev->next = current->next;
            if (current == head) {
                head = current->next;
            }
            if (current == tail) {
                tail = prev;
            }
            delete current;
        }
    }
    
    void print() const {
        if (isEmpty()) {
            std::cout << "Список пуст" << std::endl;
            return;
        }
        
        TNodeList* current = head;
        do {
            std::cout << current->value << " ";
            current = current->next;
        } while (current != head);
        std::cout << std::endl;
    }
    
    // Функция для вывода в файл с шагом k
    
    
    int getSize() const {
        if (isEmpty()) return 0;
        
        int size = 0;
        TNodeList* current = head;
        do {
            size++;
            current = current->next;
        } while (current != head);
        return size;
    }
    
    ~ListSingle() {
        while (!isEmpty()) pop();
    }
};