#ifndef CHECK_H
#define CHECK_H
#include <string>
#include <cctype>
#include <algorithm>


class CheckInput {
  private :
    bool isAllLetters(const std::string& message) {
      return !message.empty() && std::all_of(message.begin(), message.end(), 
            [](char c) { return std::isalpha(static_cast<unsigned char>(c)); });
    }
  

  public :
    bool CheckisAllLetters(const std::string& message) {
      return isAllLetters(message) ;
     }

} ;


#include "check.cpp"
#endif