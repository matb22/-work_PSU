#include <fstream>
#include <iostream>
#include <algorithm>
#include "bin_files_module.cpp" ; 

void TaskOne() { 
  CreateBinFile("task_1.dat") ; //Файл должен быть предварительно создан !!
  
  int number ;
  

  std::fstream f ; 
  f.open("task_1.dat" , std::ios::in | std::ios::binary) ; 

  if (!f.is_open()) { 
    std::cout<<"Файл не открылся.\n";
    return ;  

  }

  
  f.read((char*)&number , sizeof(number)) ; 
  std::cout<<"Первое число : "<<number << std::endl ;

  f.seekg(sizeof(number) * 1 , std::ios::beg) ; 
  f.read((char*)&number , sizeof(number)) ; 
  std::cout<<"Второе число : "<<number << std::endl ;

  f.seekg(sizeof(number) * -1 , std::ios::end) ; 
  f.read((char*)&number , sizeof(number)) ; 
  std::cout<<"Последнее число : "<<number << std::endl ;

  f.seekg(sizeof(number) * -2 , std::ios::end) ; 
  f.read((char*)&number , sizeof(number)) ; 
  std::cout<<"Предпоследнее число : "<<number << std::endl ;

  f.close() ; 
}


void TaskTwo() {
  CreateBinFile("task_2.dat") ; 
  std::vector <int> mas_number ;
  std::fstream f ; 
  int number ; 

  f.open("task_2.dat" , std::ios::in | std::ios::binary) ; 
  
  // получаем кол-во чисел в бин файле 
  f.seekg(0 , std::ios::end) ; 
  int count_numbers = f.tellg() / sizeof(int) ;


  for(int i = 0 ; i < count_numbers ; i ++) { 
    f.seekg(sizeof(int) * i , std::ios::beg) ; 
    if((i+ 1) % 2 == 0) { 
      mas_number.push_back(0) ; 
      mas_number.push_back(0) ;

    }
    else{ 
      f.read((char*)&number , sizeof(int)) ;
      mas_number.push_back(number) ; 

    }
  }




  
  CreateBinFile("task_2.dat" , mas_number) ; 




  //выводим

  std::cout<<"Файлы в бинарном файле : \n" ; 
  for(int i = 0 ; i < mas_number.size() ; i ++ ) { 
    f.seekg(sizeof(int) * i , std::ios::beg) ; 
    f.read((char*)&number , sizeof(number)) ; 
    std::cout<<' ' << number ;
  }
  f.close() ;
}


void TaskThree(){ 
  CreateBinFile("task_3_dats/A.dat") ; CreateBinFile("task_3_dats/B.dat") ;  CreateBinFile("task_3_dats/C.dat") ;  CreateBinFile("task_3_dats/D.dat") ; 
  
  std::fstream f_a , f_b , f_c , f_d , f_se ;
  int number_a , number_b , number_c  ,number_d  , number_se ; 

  f_a.open("task_3_dats/A.dat" , std::ios::in | std::ios::binary) ; 
  f_b.open("task_3_dats/B.dat" , std::ios::in | std::ios::binary) ; 
  f_c.open("task_3_dats/C.dat" , std::ios::in | std::ios::binary) ; 
  f_d.open("task_3_dats/D.dat" , std::ios::in | std::ios::binary) ; 
  f_se.open("task_3_dats/SE.dat" , std::ios::in | std::ios::binary | std::ios::out) ; 
  

  // получаем кол-во чисел в бин файле 
  f_a.seekg(0 , std::ios::end) ; 
  f_b.seekg(0 , std::ios::end) ;
  f_c.seekg(0 , std::ios::end) ; 
  f_d.seekg(0 , std::ios::end) ;  

  int count_numbers_a = f_a.tellg() / sizeof(int) ;
  int count_numbers_b = f_b.tellg() / sizeof(int) ;
  int count_numbers_c = f_c.tellg() / sizeof(int) ;
  int count_numbers_d = f_d.tellg() / sizeof(int) ;

  int count_numbers = std::min({count_numbers_a , count_numbers_b , count_numbers_c , count_numbers_d}); 


  for(int i = 0 ; i < count_numbers ; i ++) { 
    f_a.seekg(sizeof(int)* i , std::ios::beg) ;
    f_b.seekg(sizeof(int)* i , std::ios::beg) ;
    f_c.seekg(sizeof(int)* i , std::ios::beg) ;
    f_d.seekg(sizeof(int)* i , std::ios::beg) ;
    
    f_a.read((char*)&number_a , sizeof(int)) ; 
    f_b.read((char*)&number_b , sizeof(int)) ; 
    f_c.read((char*)&number_c , sizeof(int)) ; 
    f_d.read((char*)&number_d , sizeof(int)) ; 
  
    f_se.write((char*)&number_a , sizeof(int));
    f_se.write((char*)&number_b , sizeof(int));
    f_se.write((char*)&number_c , sizeof(int));
    f_se.write((char*)&number_d , sizeof(int));
    
  
  }
  f_a.close() ;
  f_b.close() ;
  f_c.close() ;
  f_d.close() ;
  


  std::cout<<"Все числа в бинарном файле se : \n";
  for(int i = 0 ; i < count_numbers*4 ; i++) { 
    f_se.seekg(sizeof(int)*i , std::ios::beg); 
    f_se.read((char*)&number_se , sizeof(int)); 
    std::cout<<' '<<number_se;
  }

}



int TaskFour(const std::string& s) { 
  
    // Базовый случай: один символ — цифра
    if (s.length() == 1) {
        return s[0] - '0';
    }

    // Выделяем последние два символа: знак и цифра
    char op = s[s.length() - 2];
    int digit = s[s.length() - 1] - '0';

    // Рекурсивно вычисляем левую часть
    int left = TaskFour(s.substr(0, s.length() - 2));

    // Применяем операцию
    if (op == '+') {
        return left + digit;
    } else { // op == '-'
        return left - digit;
    }

}