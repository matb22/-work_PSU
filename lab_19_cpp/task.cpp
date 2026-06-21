#include "hamming/hamming_encryption.h"
#include "A1Z26/a1z26_encryption.h"
#include "../check_input/check.h"


void TaskOne() {
    
    
    // исходное сообщение: 0001000101010100 (16 бит)
    std::string binaryString = "0001000101010100";
    std::vector<int> data;
    
    std::cout << "Исходное сообщение: " << binaryString << std::endl;
    std::cout << "Длина сообщения: " << binaryString.length() << " бит" << std::endl;
    
    for (char c : binaryString) {
        data.push_back(c - '0');
    }
    
    // создание и кодирование
    HammingCode hamming(data);
    hamming.encode();
    
    std::cout << "\n=== КОДИРОВАНИЕ ===" << std::endl;
    hamming.printHammingCode();
    
    // проверка исправления ошибки
    std::cout << "\n=== ПРОВЕРКА ИСПРАВЛЕНИЯ ОШИБКИ ===" << std::endl;
    
    // копируем код для тестирования
    std::vector<int> testCode = hamming.decode();
    testCode.insert(testCode.begin(), 5, 0);  // упрощённо, для демонстрации
    
    // симуляция ошибки в позиции 5
    std::cout << "\n--- Тест 1: Ошибка в позиции 5 ---" << std::endl;
    HammingCode hamming2(data);
    hamming2.encode();
    hamming2.simulateError(5);
    hamming2.findAndFixError(hamming2.hammingCode);
    std::cout << "Исправленный код: ";
    for (int bit : hamming2.hammingCode) std::cout << bit;
    std::cout << std::endl;
    
    // симуляция ошибки в позиции 13
    std::cout << "\n--- Тест 2: Ошибка в позиции 13 ---" << std::endl;
    HammingCode hamming3(data);
    hamming3.encode();
    hamming3.simulateError(13);
    hamming3.findAndFixError(hamming3.hammingCode);
    std::cout << "Исправленный код: ";
    for (int bit : hamming3.hammingCode) std::cout << bit;
    std::cout << std::endl;
    
    // проверка без ошибок
    std::cout << "\n--- Тест 3: Без ошибок ---" << std::endl;
    HammingCode hamming4(data);
    hamming4.encode();
    hamming4.findAndFixError(hamming4.hammingCode);
}

//"100010110101000101";
void TaskTwo() {
    
    // string text = "Я ТЕБЯ, ПОПУГАЙ, ПОПУГАЮ!";
    
    // cout << "========================================\n";
    // cout << "   КОДИРОВАНИЕ ХАФФМАНА\n";
    // cout << "========================================\n";
    // cout << "Исходный текст: " << text << endl;
    
    // HuffmanCoder coder(text);
    
    // coder.printFrequencies();
    // coder.printCodes();
    // coder.printTree();
    // coder.printSizes();
    // coder.verify();
}



void TaskThree() {
   // Создаем объект класса
    A1Z26Cipher cipher;
    
    int choice;
    std::string input;
    
    do {
        showMenu();
        std::cin >> choice;
        std::cin.ignore(); // Очистка буфера
        
        switch (choice) {
            case 1: {
                std::cout << "\nВведите текст для шифрования: ";
                std::getline(std::cin, input);
                
                CheckInput check ;
                if (check.CheckisAllLetters(input)){
                    std::string encrypted = cipher.encrypt(input);
                    std::cout << "Результат: " << encrypted << std::endl;
                }
                
                else{
                    std::cout << "Ввод некорректный" << std::endl ;
                    
                }
                break;
            }
            case 2: {
                std::cout << "\nВведите числа для дешифрования (через пробел): ";
                std::getline(std::cin, input);
                
                if (cipher.isValidCipher(input)) {
                    std::string decrypted = cipher.decrypt(input);
                    std::cout << "Результат: " << decrypted << std::endl;
                } else {
                    std::cout << "Ошибка: некорректный формат шифротекста!" << std::endl;
                }
                break;
            }
            // case 3: {
            //     std::cout << "\nВведите текст для шифрования (с пробелами): ";
            //     std::getline(std::cin, input);
                
            //     std::string encrypted = cipher.encryptWithSpaces(input);
            //     std::cout << "Результат (0=пробел): " << encrypted << std::endl;
            //     break;
            // }
            // case 4: {
            //     cipher.printInfo();
            //     break;
            // }
            case 3:
                std::cout << "До свидания!" << std::endl;
                break;
            default:
                std::cout << "Неверный выбор! Попробуйте снова." << std::endl;
        }
    } while (choice != 3);
}