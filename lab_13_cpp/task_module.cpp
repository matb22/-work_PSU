#include <iostream>
#include <list>
#include <algorithm>
#include <deque>
#include <iterator>
#include <vector>
#include <numeric>




template<typename T> 

void printList(const T& L) {
    for (auto it = L.begin() ;it != L.end() ; ++it ) {
        std::cout << *it << " ";
    }
    std::cout << std::endl;
}


void TaskOne() { 
  std::list<int> L = {1, 2, -3, 4, 5, -6, 7, 8};

  std::cout<<"Было :" ; 
  printList(L) ; 

  
  auto firstNeg = std::find_if(L.begin(), L.end(), [](int x) { return x < 0; });
  
  
  if (firstNeg == L.end()) {
      return;
  }
  
  
  auto secondNeg = std::find_if(std::next(firstNeg), L.end(), [](int x) { return x < 0; });
  
  
  if (secondNeg == L.end()) {
      
      L.erase(std::next(firstNeg), L.end());
  } else {
      
      L.erase(std::next(firstNeg), secondNeg);
  }


  std::cout<<"Стало :" ; 
  printList(L) ; 

}



void TaskTwo() { 
  std::deque<int> D = {1, -2, 3, -4, 5, -6};

  std::cout<<"Было :" ; 
  printList(D) ; 
  
  std::deque<int> D0(D.begin(), D.begin() + D.size() / 2);
  
  
  std::replace_copy_if(D0.rbegin(), D0.rend(),
                        std::back_inserter(D),
                        [](int x) { return x < 0; },
                        0);


  
  std::cout<<"Стало :" ; 
  printList(D) ; 
}

void TaskThree() { 

  std::vector<int> V = {5, 2, 8, 1, 9, 3, 7, 4};
  
  std::cout<<"Было :" ; 
  printList(V) ; 

  size_t halfSize = V.size() / 2;  
    
    
    std::vector<int> sortedFirstHalf(halfSize);
    
    
    std::partial_sort_copy(V.begin(), V.begin() + halfSize, 
                           sortedFirstHalf.begin(), sortedFirstHalf.end(), 
                           std::less<int>());  
    
    
    V.insert(V.end(), halfSize, 0);  
    
    
    std::copy(sortedFirstHalf.begin(), sortedFirstHalf.end(),
              V.end() - halfSize);  

    std::cout<<"Стало :" ; 
    printList(V) ; 
}

void TaskFour() { 
    
    std::vector<std::string> L = {"ABC", "DEF", "KLM", "XYZ"};
    
    
    std::deque<std::string> D;
    
   
    struct PairTransformer {
        std::string operator()(const std::string& left, const std::string& right) const {
            if (left.empty() || right.empty()) {
                return "";
            }
            
            return std::string(1, left[0]) + std::string(1, right.back());
        }
    };
    
    
    std::adjacent_difference(L.begin(), L.end(), 
                        inserter(D, D.begin()),
                        PairTransformer());
    
   
    if (!D.empty()) {
        D.erase(D.begin());
    }
    
    
    printList(D) ;
    
}