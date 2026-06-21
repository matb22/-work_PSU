#include <iostream>
#include <list>
#include <iterator>
#include <vector>
#include <algorithm>
#include <fstream>


void TaskOne() { 
  
    std::vector<int> numbers = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    
    
    std::list<int> L(numbers.begin(), numbers.end());
    
   
    std::cout << "Список L в исходном порядке: ";
    for (auto it = L.begin(); it != L.end(); ++it) {
        std::cout << *it << " ";
    }
    std::cout << std::endl;
    
   
    std::cout << "Список L в обратном порядке: ";
    for (auto rit = L.rbegin(); rit != L.rend(); ++rit) {
        std::cout << *rit << " ";
    }
    std::cout << std::endl;
    
    
}

void TaskTwo() { 
  
    std::list<int> L = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    
    std::cout << "Исходный список: ";
    for (auto it = L.begin(); it != L.end(); ++it) {
        std::cout << *it << " ";
    }
    std::cout << std::endl;
    
    
    size_t n = L.size() / 3;
    
    
    auto start = L.begin();
    
   
    auto end = L.begin();
    std::advance(end, n);
    
    
    std::list<int> temp(end, start);  
    
    
    
    
    L.insert(L.end(), temp.begin(), temp.end());
    
    std::cout << "Результирующий список: ";
    for (auto it = L.begin(); it != L.end(); ++it) {
        std::cout << *it << " ";
    }
    std::cout << std::endl;
}


void TaskThree() { 
   
    std::list<int> L = {1, 2, 3, 4, 5, 6, 7, 8};
    
    std::cout << "Исходный список: ";
    for (auto it = L.begin(); it != L.end(); ++it) {
        std::cout << *it << " ";
    }
    std::cout << std::endl;
    
    
    if (L.size() % 2 != 0) {
        std::cout << "Ошибка: количество элементов должно быть четным!" << std::endl;
        return ;
    }
    
    
    auto i = L.begin();
    auto r = std::prev(L.end());
    
   
    size_t iterations = L.size() / 2;
    
   
    for (size_t k = 0; k < iterations; ++k) {
        
        L.splice(i++, L, r--);
    }
    
    std::cout << "Результирующий список: ";
    for (auto it = L.begin(); it != L.end(); ++it) {
        std::cout << *it << " ";
    }
    std::cout << std::endl;
}


void TaskFour() {
    std::string name =  "name.txt";
    std::ifstream fin(name.c_str());
    std::istream_iterator<int> in(fin) ; 
    std::istream_iterator <int> end ; 

    std::ostream_iterator<int> out(std::cout, " "); 
    int index = 0 ; 

    std::remove_copy_if (in , end , out , [&index] (int){
        return (++index % 2 == 0 ) ;
    });
    
}



