#include "task.h"


void Task::TaskOneImpl(){
  try{
    Time time(0, -11);
    std::cout<<time.goBackMinutes(10) ;   
  }
  catch(std::invalid_argument & e){
    std::cout<< e.what() << std::endl ;  
  }
  
  
  


  

}
void Task::TaskTwoImpl(){
  Time time(0, 5);

  std::string res = (time == -time) ? "true" : "false";

  std::cout<< res << std::endl;
  std::cout<<-time << std::endl ; 
  std::cout << --Time(0,6 ) << std::endl ;
  std::cout<<((-Time(0,5) != Time(0,5)) ? "true" : "false") << std::endl ; 
  std::cout<<(bool (Time(0,5)) ? "true" : "false") << std::endl ; 
  short int res2 = (Time(2,5)) ;
  std::cout<<res2 << std::endl ;
}