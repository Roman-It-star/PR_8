#include <iostream>
#include <iomanip> 
#include <windows.h>

using namespace std;

class Time {
private:
    int hours;
    int minutes;
    int seconds;

    void normalize() {
        minutes += seconds / 60; // Переводим лишние секунды в минуты
        seconds %= 60;

        
        hours += minutes / 60; // Переводим лишние минуты в часы
        minutes %= 60;
    }

public:

    Time() : hours(0), minutes(0), seconds(0) {}

    Time(int h, int m, int s) : hours(h), minutes(m), seconds(s) {
        normalize();
    }

    void print() const {
        cout << setfill('0') << setw(2) << hours << ":"
            << setw(2) << minutes << ":"
            << setw(2) << seconds << endl;
    }

    Time add(const Time& other) const {
        Time result;
        result.hours = this->hours + other.hours;
        result.minutes = this->minutes + other.minutes;
        result.seconds = this->seconds + other.seconds;
        result.normalize();
        return result;
    }
};

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    const Time t1(1, 59, 59);
    Time t2(0, 2, 5);

    cout << "Первое время: ";
    t1.print();

    cout << "Второе время: ";
    t2.print();

    Time sum = t1.add(t2);

    cout << "Сумма времени: ";
    sum.print();

    return 0;
}
