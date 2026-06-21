#ifndef A1Z26_ENCRYPTION_H
#define A1Z26_ENCRYPTION_H

#include <iostream>
#include <string>
#include <sstream>
#include <cctype>
#include <vector>

class A1Z26Cipher {
private:
    // Проверка, является ли символ буквой латиницы
    bool isLatinLetter(char ch) const {
        ch = std::toupper(static_cast<unsigned char>(ch));
        return (ch >= 'A' && ch <= 'Z');
    }
    
    // Преобразование буквы в число (A=1, B=2, ..., Z=26)
    int letterToNumber(char ch) const {
        ch = std::toupper(static_cast<unsigned char>(ch));
        return ch - 'A' + 1;
    }
    
    // Преобразование числа в букву (1=A, 2=B, ..., 26=Z)
    char numberToLetter(int num) const {
        if (num < 1 || num > 26) {
            return '?';
        }
        return 'A' + num - 1;
    }
    
public:
    // Конструктор
    A1Z26Cipher() {
        // Можно добавить инициализацию, если нужно
    }
    
    // Деструктор
    ~A1Z26Cipher() {
        // Очистка ресурсов (не требуется для данного класса)
    }
    
    // Шифрование: текст -> числа через пробел
    std::string encrypt(const std::string& text) const ;
    
    // Шифрование с сохранением пробелов (пробелы превращаются в 0)
    std::string encryptWithSpaces(const std::string& text) const ;
    
    // Дешифрование: числа -> текст
    std::string decrypt(const std::string& cipher) const;
    
    // Дешифрование с ручным парсингом (более надежное)
    std::string decryptManual(const std::string& cipher) const ;
    
    // Проверка корректности зашифрованной строки
    bool isValidCipher(const std::string& cipher) const ;
    
    // Получение информации о классе
    void printInfo() const {
        std::cout << "=== Шифр A1Z26 ===" << std::endl;
        std::cout << "Принцип: A=1, B=2, ..., Z=26" << std::endl;
        std::cout << "Алфавит: A-Z (только латиница)" << std::endl;
        std::cout << "Пробелы можно кодировать как 0" << std::endl;
        std::cout << "Неалфавитные символы игнорируются" << std::endl;
    }
};

// Функция для отображения меню
void showMenu() {
    std::cout << "\n=== МЕНЮ ===" << std::endl;
    std::cout << "1. Зашифровать текст" << std::endl;
    std::cout << "2. Расшифровать текст" << std::endl;
    std::cout << "3. Выйти" << std::endl;
    std::cout << "Выбор: ";
}



#include "a1z26_encryption.cpp"
#endif 