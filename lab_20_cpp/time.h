#ifndef TIME_H
#define TIME_H


#include <iostream>
#include <string>
#include <stdexcept>

class Time {
private:
    short int hours;   // 0-23
    short int minutes; // 0-59

    
    void normalize() ;

public:
    
    Time() : hours(0), minutes(0) {}

    
    Time(short int h, short int m) : hours(h), minutes(m) {
        if (!isValid(h, m)) {
            throw std::invalid_argument("Некорректное время! Часы (0-23), минуты (0-59)");
        }
    }

    
    Time(short int h) : hours(h), minutes(0) {
        if (h < 0 || h > 23) {
            throw std::invalid_argument("Часы должны быть от 0 до 23");
        }
    }

    

    
    short int getHours() const { return hours; }
    short int getMinutes() const { return minutes; }

    void setHours(short int h) ;

    void setMinutes(short int m) ;

    
    Time goBackMinutes(unsigned int minutesToSubtract) const ;

    
    friend std::ostream& operator<<(std::ostream& os, const Time& t) {
        os << (t.hours < 10 ? "0" : "") << t.hours << ":"
           << (t.minutes < 10 ? "0" : "") << t.minutes;
        return os;
    }

    
    static bool isValid(short int h, short int m) {
        return (h >= 0 && h <= 23 && m >= 0 && m <= 59);
    }
     
    Time operator-() const {
        return Time(0, 0);
    }

    
    Time& operator--() {
        minutes = 0;
        return *this;
    }

    
    

   
    operator short int() const {
        return hours;
    }

   
    explicit operator bool() const {
        return (hours != 0 || minutes != 0);
    }

    
    bool operator==(const Time& other) const {
        return (hours == other.hours && minutes == other.minutes);
    }

    
    bool operator!=(const Time& other) const {
        return !(*this == other);  
    }
};
#include "time.cpp"

#endif
