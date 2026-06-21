#include <iostream>
#include <limits>
#include "task.h"


void DisplayMenu() { 
  std::cout << "Введите номер задачи : \n\n" ; 
  std::cout<<"1)Добавить элемент в стек и вывести вершину.\n" ; 
  std::cout<<"2)Две непустые очереди и слить .\n" ; 
  std::cout<<"3)Дан односвязный список , вывести указатель эл , у которго значение кратно 6 \n";
  std::cout<<"4)Вставить значение m перед каждым 2 эл.\n" ; 
  std::cout<<"5)Из файла , отсортировать значения и создать список с этими эл.\n" ; 
  std::cout<<"6)Exit!\n>>" ;
}



int GetNumberTask(int min_number , int max_number) { 
  int task_number;



  while (true) {
    if (!(std::cin >> task_number)) {
      std::cin.clear();
      std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
      std::cerr << "Ошибка! Введите число от " <<min_number << " до " <<max_number<<" :\n";
      std::cout<<"Чтобы выйти введите '6'\n>>" ; 
      continue;
    }
    if (task_number == 5) { 
      break;
    }
    if (task_number > max_number || task_number < min_number) { 
      std::cerr << "Ошибка! Введите число от " <<min_number << " до " <<max_number<<" :\n";
      std::cout<<"Чтобы выйти введите '6'\n>>" ; 
      std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
      continue;
    }
    
    break ;
  }
  return task_number ;
}



int main() { 




  
  
  

  DisplayMenu();

  int number_task = GetNumberTask(1 , 6) ;
  int exit_programm = false ;
  while (!exit_programm) { 
    
    switch (number_task) 
    {
    case 1:
      std::cout<<"Задача 1 : \n" ; 
      TaskOne() ; 
      exit_programm = true ;
      break;
    
    case 2 :
      std::cout<<"Задача 2 : \n" ; 
      TaskTwo() ; 
      exit_programm = true ;
      break ; 
    case 3 :
      std::cout<<"Задача 3 : \n" ; 
      TaskThree() ; 
      exit_programm = true ;
      break;
    case 4 : 
      std::cout<<"Задача 4 : \n" ;
      TaskFour() ; 
      // std::cout<<"ответ :" << TaskFour("4+2-2+3"); 

      
      exit_programm = true ;
      break;
    case 5:
      std::cout<<"Задача 5 : \n" ;
      TaskFive() ; 
      // std::cout<<"ответ :" << TaskFour("4+2-2+3"); 
      exit_programm = true ;
      break;
    case 6 : 
      std::cout<<"Пока!";
      exit_programm = true ;
      break ;
    default:
      std::cerr << "Неожиданный выбор меню: " << number_task << "\n";
      exit_programm = true ;
      break;
      
    }

}
  return 0 ;
}