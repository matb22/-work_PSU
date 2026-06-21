#ifndef HAMMING_ENCRYPTION_H
#define HAMMING_ENCRYPTION_H

#include <iostream>
#include <vector>
#include <cmath>



class HammingCode {
private:
    friend void TaskOne() ;
    friend void TaskTwo() ;
    std::vector<int> dataBits;     
    std::vector<int> hammingCode; 
    int r;                          
    int m;                          
    int n;                          

    // вычисление необходимого количества контрольных битов
    int calculateControlBits(int messageLength) ;

    // проверка, является ли позиция степенью двойки
    bool isPowerOfTwo(int x) {
        return (x & (x - 1)) == 0;
    }

    // вычисление контрольного бита на позиции pos
    int calculateParityBit(const std::vector<int>& code, int pos) ;

public:
    // конструктор
    HammingCode(const std::vector<int>& data) ;

    // кодирование
    void encode() ;

    // поиск и исправление ошибки
    int findAndFixError(std::vector<int>& code) ;
    // вывод кода Хэмминга
    void printHammingCode() ;

    // извлечение исходных данных из кода Хэмминга
    std::vector<int> decode() ;

    // симуляция ошибки в канале
    void simulateError(int position) ;
};

#include "hamming_encryption.cpp"

#endif