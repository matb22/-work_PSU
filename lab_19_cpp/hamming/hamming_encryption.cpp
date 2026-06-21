#include "hamming_encryption.h"


int HammingCode::calculateControlBits(int messageLength) {
        int r = 1;
        while (pow(2, r) < messageLength + r + 1) {
            r++;
        }
        return r;
    }

    


    
int HammingCode::calculateParityBit(const std::vector<int>& code, int pos) {
    int parity = 0;
    for (int i = pos; i <= n; i++) {
        if ((i & pos) && i != pos) {  // если бит i проверяется контрольным битом pos
            parity ^= code[i - 1];
        }
    }
    return parity;
}


// конструктор
HammingCode::HammingCode(const std::vector<int>& data) : dataBits(data) {
    m = data.size();
    r = calculateControlBits(m);
    n = m + r;
    hammingCode.resize(n, 0);
}

// кодирование
void HammingCode::encode() {
   
    int dataIndex = 0;
    for (int i = 1; i <= n; i++) {
        if (!isPowerOfTwo(i)) {
            hammingCode[i - 1] = dataBits[dataIndex++];
        }
    }

    // расчёт и заполнение контрольных битов
    for (int i = 1; i <= n; i++) {
        if (isPowerOfTwo(i)) {
            hammingCode[i - 1] = calculateParityBit(hammingCode, i);
        }
    }
}

// поиск и исправление ошибки
int HammingCode::findAndFixError(std::vector<int>& code) {
    int errorPos = 0;
    
    for (int i = 1; i <= n; i++) {
        if (isPowerOfTwo(i)) {
            int parity = calculateParityBit(code, i);
            if (parity != code[i - 1]) {
                errorPos += i;
            }
        }
    }
    
    if (errorPos != 0 && errorPos <= n) {
        std::cout << "Ошибка обнаружена в позиции: " << errorPos << std::endl;
        code[errorPos - 1] ^= 1;  // инвертируем ошибочный бит
        std::cout << "Бит исправлен." << std::endl;
    } else if (errorPos == 0) {
        std::cout << "Ошибок не обнаружено." << std::endl;
    } else {
        std::cout << "Обнаружена множественная ошибка!" << std::endl;
    }
    
    return errorPos;
}

// вывод кода Хэмминга
void HammingCode::printHammingCode() {
    std::cout << "Код Хэмминга (" << n << " бит): ";
    for (int bit : hammingCode) {
        std::cout << bit;
    }
    std::cout << std::endl;
    
    // вывод с разделением на контрольные и информационные биты
    std::cout << "Расшифровка: ";
    for (int i = 1; i <= n; i++) {
        if (isPowerOfTwo(i)) {
            std::cout << "C" << i << "=" << hammingCode[i - 1] << " ";
        } else {
            std::cout << "D" << i << "=" << hammingCode[i - 1] << " ";
        }
    }
    std::cout << std::endl;
}

// извлечение исходных данных из кода Хэмминга
std::vector<int> HammingCode::decode() {
    std::vector<int> recoveredData;
    for (int i = 1; i <= n; i++) {
        if (!isPowerOfTwo(i)) {
            recoveredData.push_back(hammingCode[i - 1]);
        }
    }
    return recoveredData;
}

// симуляция ошибки в канале
void HammingCode::simulateError(int position) {
    if (position >= 1 && position <= n) {
        std::cout << "\nСимуляция ошибки в позиции " << position << std::endl;
        hammingCode[position - 1] ^= 1;
        std::cout << "Код с ошибкой: ";
        for (int bit : hammingCode) std::cout << bit;
        std::cout << std::endl;
    }
}