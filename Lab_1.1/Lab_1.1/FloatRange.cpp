#include "FloatRange.h"
#include <iostream>

using namespace std;

bool FloatRange::SetFirst(double value) {
    first = value;
    return true;
}

bool FloatRange::SetSecond(double value) {
    if (value > first) { 
        second = value;
        return true;
    }
    second = first + 1; 
    return false;
}

bool FloatRange::Init(double f, double s) {
    return SetFirst(f) && SetSecond(s); 
}

void FloatRange::Read() {
    double f, s;
    do {
        cout << "Введіть межі діапазону (first < second):" << endl;
        cout << " first = "; cin >> f;
        cout << " second = "; cin >> s;
    } while (!Init(f, s)); 
}

void FloatRange::Display() const {
    cout << " Діапазон: [" << first << ", " << second << "]" << endl;
}

bool FloatRange::RangeCheck(double x) const {
    return (x >= first && x <= second);
}