#include <iostream> 
#include <vector>
void task_1() ; 
void task_2 () ;


int main () {
  
  task_2 () ; 
  
  return 0 ;
}



void task_2 () { 
  int n = 6 , r = 105 , number , max1 = 0 , max2 = 0; 
  for(int i = 0 ; i < n ; i ++) { 
    std::cin >> number ;
    
      

      // if (number > max1  ) { 
      //   max1 = number ;
      // }

      // else if((max1 * number) % 21 == 0 ) { 
      //   if(number > max2) { 
      //     max2 == number ; 
      //   }
      // }
      
  }
  std::cout<<'\n' << "Контрольное значение = "<<  max1 * max2 <<'\n';
  if (max1 * max2 == r) { 
    std::cout<<'\n'<< "Контроль пройден" << '\n'; 
  
  }
  else {
    std::cout<<'\n' << "Контроль не пройден " << '\n' ;
  }
  std::cout << max1 << ' ' << max2 ; 
}

void task_1() { 
  int n = 10 , number ; 
  std::vector<int> mas ; 

  for(int i = 1 ; i< n + 1  ; i ++ ) { 
    std::cin>>number ; 
    mas.push_back(number) ;
    if(i > 5 )
    std::cout<<"сумма = "<<mas[i-1] << '+' <<  mas[i-6]<<'='<<mas[i-1] + mas[i-6] <<'\n' ; 
    
  }
}