#include <iostream>
#include <limits>
#include "task.h"

int GetNumberTask() { 
  int task_number;



  while (true) {
    if (!(std::cin >> task_number)) {
      std::cin.clear();
      std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
      std::cout << "Ошибка! Введите число от 1 до 4 :\n>> ";
      continue;
    }
    if (task_number > 4 || task_number < 1) { 
      std::cout << "Ошибка! Введите число от 1 до 4 :\n>> ";
      std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
      continue;
    }
    break ;
  }
  return task_number ;
}



int main() { 




  
  std::cout << "Введите номер задачи : \n" ; 
  std::cout<<"1)найти и вывести информацию о наименее облагаемых налогом артефактам из файла task_1.txt\n2)Хромой король (собрать наим сопротивление в матрице и дойти до левого нижнего угла из правого верхнего)\n3)k ичные числа\n4)Выход.\n>> " ; 
  

  

  int number_task = GetNumberTask() ;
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
      std::cout<<"Пока!";
      exit_programm = true ;
      break ;

    default:
      std::cerr << "Неожиданный выбор меню: " << number_task << "\n";
      break;
      
    }

}
  return 0 ;
}