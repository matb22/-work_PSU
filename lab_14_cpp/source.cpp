#include <iostream>
#include <limits>
#include "task.h"


void DisplayMenu(int exit_number) { 
  std::cout << "Введите номер задачи : \n\n" ; 
  std::cout<<"1)Найти количество векторов VI, I = 1, …, N, в которых содержатся все элементы вектора V0 (с учетом их повторений). \n" ; 
  std::cout<<"2)Определить количество повторений каждого числа в векторе V и вывести все различные элементы вектора V вместе с количеством их повторений (в порядке возрастания значений элементов)\n" ; 
  std::cout<<"3)Выполнить группировку элементов вектора V, используя в качестве ключа группировки последнюю букву элемента\n";
  
 
  std::cout<<exit_number<<")Exit!\n>>" ;
}



int GetNumberTask(int min_number , int max_number) { 
  int task_number;



  while (true) {
    if (!(std::cin >> task_number)) {
      std::cin.clear();
      std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
      std::cerr << "Ошибка! Введите число от " <<min_number << " до " <<max_number<<" :\n";
      std::cout<<"Чтобы выйти введите '"<<max_number + 1 <<"'\n>>"  ; 
      continue;
    }

    if (task_number == max_number+1) { 
      break;
    }
    if (task_number > max_number || task_number < min_number) { 
      std::cerr << "Ошибка! Введите число от " <<min_number << " до " <<max_number<<" :\n";
      std::cout<<"Чтобы выйти введите '"<<max_number + 1 <<"'\n>>"  ; 
      std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
      continue;
    }
    
    break ;
  }
  return task_number ;
}



int main() { 




  
  
  
  int const min_task = 1 , max_task = 3; 
  DisplayMenu(max_task+1);

  int number_task = GetNumberTask(min_task , max_task) ;
  int exit_programm = false ;
  while (!exit_programm) { 
    
    switch (number_task) 
    {
    case 1:
      std::cout<<"Задача 1 : \n" ; 
      TaskOne() ; 
      exit_programm = true ;
      break ;
    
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
    
    case max_task+1:
      std::cout<<"Выход : \n" ;
      // TaskFive() ; 
      // std::cout<<"ответ :" << TaskFour("4+2-2+3"); 
      exit_programm = true ;
      break;
      
    }

}
  return 0 ;
}