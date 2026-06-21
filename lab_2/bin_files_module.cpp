#include <fstream>
#include <iostream>
#include <vector>
#include <string>


void CreateBinFile(std::string name_bin_file , std::vector <int> numbers = {123 , 321 , 543 , 3 , 1 ,2 ,4}  ) {
  
  
  std::fstream f ; 
  f.open(name_bin_file , std::ios::out) ; 

  if (!f.is_open()) { 
    std::cout<<"Файл не открылся.\n";
    return ;  

  }

  for(int i = 0 ; i < numbers.size() ; i ++) { 
    f.write((char*)&numbers[i] , sizeof(numbers[i])); 
  }
  f.close() ; 
  // std::cout<< "Бинарный файл создан !\n\n\n" ; 
  

}