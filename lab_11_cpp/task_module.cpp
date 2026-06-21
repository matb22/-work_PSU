#include "list_double.h"
#include "list.h"




void TaskOne() {
    
    ListSingle L ; 
    const std::string& filename = "task1.txt" ;
    int k = 1 ; 

    for (int i = 0 ; i < 10 ; ++i ) { 
        L.push(i) ; 
    }


    std::ofstream outFile(filename);
   
    
    TNodeList* current = L.getHead();
    int count = 0;
    int totalElements = L.getSize();
    
    while (!L.isEmpty()) {
        
        int steps = (count * k) % totalElements;
        TNodeList* toPrint = current;
        for (int i = 0; i < steps; i++) {
            toPrint = toPrint->next;
        }
        
        
        outFile << toPrint->value << " ";
        std::cout << toPrint->value << " ";  
        
       
        TNodeList* nextAfterDeleted = toPrint->next;
        
        
        if (toPrint == L.getHead() && L.getHead() == L.getTail()) {
            
            delete toPrint;
            L.setHead(nullptr);
            L.setTail(nullptr);
            current = nullptr;
        } else {
            
            TNodeList* prev = L.getHead();
            while (prev->next != toPrint && prev->next != L.getHead()) {
                prev = prev->next;
            }
            prev->next = toPrint->next;
            
            
            if (toPrint == L.getHead()) {
                L.setHead(toPrint->next);
            }
            if (toPrint == L.getTail()) {
                L.setTail(prev);
            }
            
            delete toPrint;
            
            
            if (current == toPrint) {
                current = nextAfterDeleted;
            }
        }
        
        totalElements--;
        count++;
    }
    
    outFile.close();
    std::cout << std::endl << "Результат записан в файл: " << filename << std::endl;
}






TNodeListDouble* findMinNode(ListDouble& list) {
    if (list.isEmpty()) return nullptr;
    
    TNodeListDouble* current = list.getHead();
    TNodeListDouble* minNode = current;
    
    do {
        if (current->value < minNode->value) {
            minNode = current;
        }
        current = current->next;
    } while (current != list.getHead());
    
    return minNode;
}


TNodeListDouble* findMaxNode(ListDouble& list) {
    if (list.isEmpty()) return nullptr;
    
    TNodeListDouble* current = list.getHead();
    TNodeListDouble* maxNode = current;
    
    do {
        if (current->value > maxNode->value) {
            maxNode = current;
        }
        current = current->next;
    } while (current != list.getHead());
    
    return maxNode;
}



void printBetweenMinAndMax(ListDouble& list) {
    
    
    
    TNodeListDouble* minNode = findMinNode(list);
    TNodeListDouble* maxNode = findMaxNode(list);
    
    if (minNode == maxNode) {
        std::cout << "Минимальный и максимальный элементы совпадают" << std::endl;
        return;
    }
    
    std::cout << "Минимальный элемент: " << minNode->value << std::endl;
    std::cout << "Максимальный элемент: " << maxNode->value << std::endl;
    std::cout << "Элементы между ними: ";
    
    
    TNodeListDouble* start = minNode;
    TNodeListDouble* end = maxNode;
    
    
    TNodeListDouble* temp = minNode->next;
    bool foundMax = false;
    
    while (temp != minNode) {
        if (temp == maxNode) {
            foundMax = true;
            break;
        }
        temp = temp->next;
    }
    
    
    if (!foundMax) {
        start = maxNode;
        end = minNode;
    }
    
    
    TNodeListDouble* current = start->next;
    int count = 0;
    
    while (current != end) {
        std::cout << current->value << " ";
        current = current->next;
        count++;
    }
    
    if (count == 0) {
        std::cout << "нет элементов";
    }
    
    std::cout << std::endl;
}




void TaskTwo() { 
    ListDouble list;
    
    
    
    for (int i = 0; i < 9; i++) {
        list.pushBack(i);
    }
    
    std::cout << "Исходный список: ";
    list.print();
    
    
    printBetweenMinAndMax(list);
}
