#include "time.h"



void Time::normalize() {
        if (minutes < 0) {
            short int hoursToSub = (-minutes + 59) / 60;
            hours -= hoursToSub;
            minutes += hoursToSub * 60;
        }
        if (minutes >= 60) {
            hours += minutes / 60;
            minutes %= 60;
        }
        if (hours < 0) {
            hours = 24 - ((-hours) % 24);
            if (hours == 24) hours = 0;
        }
        hours %= 24;
    }


    

    

    

void Time::setHours(short int h) {
    if (h < 0 || h > 23) {
        throw std::invalid_argument("Часы должны быть от 0 до 23");
    }
    hours = h;
}

void Time::setMinutes(short int m) {
    if (m < 0 || m > 59) {
        throw std::invalid_argument("Минуты должны быть от 0 до 59");
    }
    minutes = m;
}


Time Time::goBackMinutes(unsigned int minutesToSubtract) const {
    Time result = *this;
    int totalMinutes = result.hours * 60 + result.minutes - minutesToSubtract;
    
    if (totalMinutes < 0) {
        totalMinutes +=  1440;
    }
    totalMinutes %= 1440;
    
    result.hours = totalMinutes / 60;
    result.minutes = totalMinutes % 60;
    
    return result;
}

