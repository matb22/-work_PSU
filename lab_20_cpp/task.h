#ifndef TASK_H
#define TASK_H
#include "time.h"
#include "string"
class Task {
  
  private :
    static void TaskOneImpl();
    static void TaskTwoImpl();
  
  
  public :
    
    static void TaskOne(){
      TaskOneImpl() ;
    }
    static void TaskTwo(){
      TaskTwoImpl() ; 
    } 
};

#include "task.cpp"


#endif