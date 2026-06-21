#include <iostream>
#include "list.h" 
#include <fstream>
#include <vector>


void TaskOne() {
  Stack stack ; 
  stack.push(123) ; 
  stack.push(1232) ;
  stack.push(1231) ; 
  
  int D = 120 ; 
  TNode*  P1 = stack.getTop() ; 

  stack.push(D) ;

  std::cout<< "Ссылка на top : " << stack.getTop() <<" Со значением : " << stack.getTop() -> value << std::endl ;
  // stack.print() ;

  
}


void TaskTwo() {
    Queue queue1;
    Queue queue2;
    
    // Очереди упорядочены по возрастанию от head к tail
    queue1.push(123); 
    queue1.push(124); 
    queue1.push(125); 

    queue2.push(126); 
    queue2.push(127); 
    queue2.push(128); 

    std::cout << "Очередь 1: ";
    queue1.print();
    std::cout << "Очередь 2: ";
    queue2.print();
    std::cout << std::endl;

    TNodeQueue* P1 = queue1.getHead();  
    TNodeQueue* P2 = queue1.getTail();  
    TNodeQueue* P3 = queue2.getHead(); 
    TNodeQueue* P4 = queue2.getTail();  

    // --- Объединение ---
    TNodeQueue* newHead = nullptr;
    TNodeQueue* newTail = nullptr;

    TNodeQueue* curr1 = P1;
    TNodeQueue* curr2 = P3;

    // Слияние двух упорядоченных списков
    while (curr1 != nullptr && curr2 != nullptr) {
        TNodeQueue* selectedNode = nullptr;

        if (curr1->value < curr2->value) {
            selectedNode = curr1;
            curr1 = curr1->next;
        } else {
            selectedNode = curr2;
            curr2 = curr2->next;
        }

        if (newHead == nullptr) {
            newHead = selectedNode;
            newTail = selectedNode;
        } else {
            newTail->next = selectedNode;
            newTail = selectedNode;
        }
        newTail->next = nullptr; // отвязываем от старой очереди
    }

    // Добавляем остатки первой очереди
    while (curr1 != nullptr) {
        TNodeQueue* selectedNode = curr1;
        curr1 = curr1->next;

        if (newHead == nullptr) {
            newHead = selectedNode;
            newTail = selectedNode;
        } else {
            newTail->next = selectedNode;
            newTail = selectedNode;
        }
        newTail->next = nullptr;
    }

    // Добавляем остатки второй очереди
    while (curr2 != nullptr) {
        TNodeQueue* selectedNode = curr2;
        curr2 = curr2->next;

        if (newHead == nullptr) {
            newHead = selectedNode;
            newTail = selectedNode;
        } else {
            newTail->next = selectedNode;
            newTail = selectedNode;
        }
        newTail->next = nullptr;
    }

    // --- Вывод результата ---
    std::cout << "Объединённая очередь: ";
    TNodeQueue* current = newHead;
    while (current) {
        std::cout << current->value << " ";
        current = current->next;
    }
    std::cout << std::endl;

    std::cout << "Указатель на начало: " << newHead << " (значение: " << (newHead ? newHead->value : 0) << ")" << std::endl;
    std::cout << "Указатель на конец: " << newTail << " (значение: " << (newTail ? newTail->value : 0) << ")" << std::endl;

    
}



void TaskThree() { 
  Queue queue; 

  queue.push(5) ;
  queue.push(4) ;
  queue.push(7) ;
  queue.push(3) ;

  TNodeQueue* p1 = queue.getHead() ; 
  TNodeQueue* temp = p1 ; 
  while (temp != nullptr && !(temp->value % 6 == 0) ) { 
    temp = temp->next ;
  }
  if (temp == nullptr ) { 
    std::cout<<nullptr; 
  }
  else{
    std::cout<<"Ссылка на элемент кратный 6 : " << temp << " Со значением : "<< temp->value <<std::endl ;
  }
  
}


void TaskFour() { 
    Queue queue; 

    queue.push(5);
    queue.push(4);
    queue.push(6);
    queue.push(1);
    
    TNodeQueue* p1 = queue.getHead(); 
    int m = 1488;
    int counter = 1;
    
    while(p1 != nullptr) {
        if (!(counter % 2 == 0)) {  
           
            TNodeQueue* Newnode = new TNodeQueue(m);
            
           
            Newnode->next = p1->next;
            p1->next = Newnode;
            
            
            p1 = Newnode->next;  
        } else {
            p1 = p1->next;  
        }
        counter++;
    }
    
    queue.print();
}

void bubbleSort(std::vector<int>& arr) {
    int n = arr.size();
    
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // Обмен элементов
                std::swap(arr[j], arr[j + 1]);
            }
        }
    }
}


void TaskFive() { 
  std::fstream f1 ; 
  f1.open("task5.txt" , std::ios::in) ; 
  int temp ; 
  f1 >> temp ; 
  std::vector <int> mas ;
  while(f1>>temp) { 
    mas.push_back(temp) ;
  }
  bubbleSort(mas) ; 
  
  
  Queue queue ; 
  
  for(int i = 0 ; i < mas.size() ; i ++) { 
    queue.push(mas[i]);
  }



  queue.print() ; 
}