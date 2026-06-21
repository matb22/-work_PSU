#include <iostream>
#include <limits>
#include "task.h"


void DisplayMenu(int exit_number) { 
  std::cout << "Введите номер задачи : \n\n" ; 
  std::cout<<"1)Спроектировать класс, предусмотрев возможные варианты использования.\n" ; 
  std::cout<<"2)Добавить к реализованному в первом задании классу указанные в варианте перегруженные операции.\n" ; 
  
  std::cout<<exit_number<<")Exit!\n>>" ;
}



int GetNumberTask(int min_number , int max_number) { 
  int task_number;



  while (true) {
    if (!(std::cin >> task_number)) {
      std::cin.clear();
      std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
      std::cerr << "Ошибка! Введите число от " <<min_number << " до " <<max_number<<" :\n";
      std::cout<<"Чтобы выйти введите '"<<0 <<"'\n>>"  ; 
      continue;
    }

    if (task_number == 0) { 
      break;
    }
    if (task_number > max_number || task_number < min_number) { 
      std::cerr << "Ошибка! Введите число от " <<min_number << " до " <<max_number<<" :\n";
      std::cout<<"Чтобы выйти введите '"<<0 <<"'\n>>"  ; 
      std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
      continue;
    }
    
    break ;
  }
  return task_number ;
}



int main() { 




  
  
  

  int const min_task = 1 , max_task = 2; 
  DisplayMenu(0);

  int number_task = GetNumberTask(min_task , max_task) ;
  int exit_programm = false ;
  while (!exit_programm) { 
    
    switch (number_task) 
    {
    case 1:
      std::cout<<"Задача 1 : \n" ; 
      Task::TaskOne() ; 
      exit_programm = true ;
      break ;
    
    case 2 :
      std::cout<<"Задача 2 : \n" ; 
      Task::TaskTwo() ; 
      exit_programm = true ;
      break ; 
    case 0:
      std::cout<<"Выход : \n" ;
      exit_programm = true ;
      break;
      
    }

}
  return 0 ;
}