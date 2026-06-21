#include <iostream>
#include <limits>
#include "task.h"


void DisplayMenu() { 
  std::cout << "Введите номер задачи : \n\n" ; 
  std::cout<<"1)Заполнить список L исходными числами и вывести \n" ; 
  std::cout<<"2)Добавить в конец списка первую треть его исходных элементов в обратном порядке\n" ; 
  std::cout<<"3)Изменить порядок элементов в списке на следующий: AN, A1, AN−1, A2, AN−2, …, AN/2, AN/2−1.\n";
  std::cout<<"4)Из файла каждый вывести каждый нечетный элемент\n" ; 
 
  std::cout<<"5)Exit!\n>>" ;
}



int GetNumberTask(int min_number , int max_number) { 
  int task_number;



  while (true) {
    if (!(std::cin >> task_number)) {
      std::cin.clear();
      std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
      std::cerr << "Ошибка! Введите число от " <<min_number << " до " <<max_number<<" :\n";
      std::cout<<"Чтобы выйти введите '5'\n>>" ; 
      continue;
    }

    if (task_number == 5) { 
      break;
    }
    if (task_number > max_number || task_number < min_number) { 
      std::cerr << "Ошибка! Введите число от " <<min_number << " до " <<max_number<<" :\n";
      std::cout<<"Чтобы выйти введите '5'\n>>" ; 
      std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
      continue;
    }
    
    break ;
  }
  return task_number ;
}



int main() { 




  
  
  

  DisplayMenu();

  int number_task = GetNumberTask(1 , 5) ;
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
      std::cout<<"Выход : \n" ;
      // TaskFive() ; 
      // std::cout<<"ответ :" << TaskFour("4+2-2+3"); 
      // exit_programm = true ;
      // break;
      exit(0);
    }

}
  return 0 ;
}