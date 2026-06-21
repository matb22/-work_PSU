#ifndef SELECT_H
#define SELECT_H
#include <vector>
#include <cstdlib>
#include <ctime>

class SelectInput {
  private :
    
    
    std::vector<int> random_input(int count_int){
      
      std::vector<int> mas ;
      std::srand(std::time(nullptr));
      for(int i = 0 ; i < count_int ; i ++){
         mas.push_back(std::rand() % 100);
      }
      return mas ;
    }


  public : 
    std::vector<int> random_input(int count_int){ 
      return random_input(count_int) ;
    }
};

#include "select.cpp"
#endif