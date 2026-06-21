// #ifndef CHECK_H
// #define CHECK_H



// #include <iostream>
// #include <string>
// #include <sstream>
// #include <cctype>
// #include <stack>

// class RPNInput {
// public:
//     static bool simpleCheck(const std::string& expression) {  
//         if (expression.empty()) {
//             std::cout << "Ошибка: пустая строка!\n";
//             return false;
//         }
        
//         int operands = 0;
//         std::istringstream iss(expression);
//         std::string token;
        
//         while (iss >> token) {
//             if (token.length() == 1) {
//                 char c = token[0];
//                 if (isdigit(c)) {
//                     operands++;
//                 } 
//                 else if (c == '+' || c == '-' || c == '*' || c == '/' || c == '%' || c == '^') {
//                     if (operands < 2) {
//                         std::cout << "Ошибка: недостаточно операндов для '" << c << "'\n";
//                         return false;
//                     }
//                     operands--;
//                 }
//                 else {
//                     std::cout << "Ошибка: неизвестный символ '" << c << "'\n";
//                     return false;
//                 }
//             }
//             else if (isdigit(token[0])) {
//                 operands++;
//             }
//             else {
//                 std::cout << "Ошибка: некорректный токен '" << token << "'\n";
//                 return false;
//             }
//         }
        
//         if (operands != 1) {
//             std::cout << "Ошибка: неверное количество операндов (осталось: " << operands << ")\n";
//             return false;
//         }
        
//         return true;
//     }
// };

// #endif 