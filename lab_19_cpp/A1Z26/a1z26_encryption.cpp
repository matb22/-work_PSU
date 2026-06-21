#include "a1z26_encryption.h"







// Шифрование: текст -> числа через пробел
std::string A1Z26Cipher::encrypt(const std::string& text) const {
    std::ostringstream result;
    bool first = true;
    
    for (char ch : text) {
        if (isLatinLetter(ch)) {
            if (!first) {
                result << ' ';
            }
            result << letterToNumber(ch);
            first = false;
        }
        // Пробелы и другие символы игнорируем
    }
    
    return result.str();
}

// Шифрование с сохранением пробелов (пробелы превращаются в 0)
std::string A1Z26Cipher::encryptWithSpaces(const std::string& text) const {
    std::ostringstream result;
    
    for (size_t i = 0; i < text.length(); ++i) {
        char ch = text[i];
        
        if (isLatinLetter(ch)) {
            result << letterToNumber(ch);
        } else if (ch == ' ') {
            result << '0'; // Пробел кодируем как 0
        } else {
            continue; // Остальные символы игнорируем
        }
        
        // Добавляем разделитель, если не последний символ
        if (i != text.length() - 1) {
            char nextCh = text[i + 1];
            if (isLatinLetter(nextCh) || nextCh == ' ') {
                result << ' ';
            }
        }
    }
    
    return result.str();
}

// Дешифрование: числа -> текст
std::string A1Z26Cipher::decrypt(const std::string& cipher) const {
    std::string result;
    std::istringstream iss(cipher);
    std::string token;
    
    while (iss >> token) {
        try {
            int num = std::stoi(token);
            
            if (num == 0) {
                result += ' '; // 0 расшифровываем как пробел
            } else if (num >= 1 && num <= 26) {
                result += numberToLetter(num);
            } else {
                result += '?'; // Неизвестный символ
            }
        } catch (const std::invalid_argument&) {
            result += '?'; // Некорректный формат
        }
    }
    
    return result;
}

// Дешифрование с ручным парсингом (более надежное)
std::string A1Z26Cipher::decryptManual(const std::string& cipher) const {
    std::string result;
    std::string currentNumber;
    
    for (char ch : cipher) {
        if (std::isdigit(static_cast<unsigned char>(ch))) {
            currentNumber += ch;
        } else {
            if (!currentNumber.empty()) {
                int num = std::stoi(currentNumber);
                if (num == 0) {
                    result += ' ';
                } else if (num >= 1 && num <= 26) {
                    result += numberToLetter(num);
                } else {
                    result += '?';
                }
                currentNumber.clear();
            }
        }
    }
    
    // Обрабатываем последнее число
    if (!currentNumber.empty()) {
        int num = std::stoi(currentNumber);
        if (num == 0) {
            result += ' ';
        } else if (num >= 1 && num <= 26) {
            result += numberToLetter(num);
        } else {
            result += '?';
        }
    }
    
    return result;
}

// Проверка корректности зашифрованной строки
bool A1Z26Cipher::isValidCipher(const std::string& cipher) const {
    std::istringstream iss(cipher);
    std::string token;
    
    while (iss >> token) {
        try {
            int num = std::stoi(token);
            if (num < 0 || num > 26) {
                return false;
            }
        } catch (const std::invalid_argument&) {
            return false;
        }
    }
    
    return true;
}

