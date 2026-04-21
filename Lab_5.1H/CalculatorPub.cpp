#include "CalculatorPub.h"
#include <cmath> 

using namespace std;


CalculatorPub operator+(const CalculatorPub& lhs, const CalculatorPub& rhs) throw() {
    long long totalL = (lhs.getInteger() >= 0) ? (lhs.getInteger() * 100 + lhs.getFractional()) : (lhs.getInteger() * 100 - lhs.getFractional());
    long long totalR = (rhs.getInteger() >= 0) ? (rhs.getInteger() * 100 + rhs.getFractional()) : (rhs.getInteger() * 100 - rhs.getFractional());

    long long sum = totalL + totalR;
    return CalculatorPub(sum / 100, abs(sum % 100));
}

CalculatorPub operator-(const CalculatorPub& lhs, const CalculatorPub& rhs) throw() {
    long long totalL = (lhs.getInteger() >= 0) ? (lhs.getInteger() * 100 + lhs.getFractional()) : (lhs.getInteger() * 100 - lhs.getFractional());
    long long totalR = (rhs.getInteger() >= 0) ? (rhs.getInteger() * 100 + rhs.getFractional()) : (rhs.getInteger() * 100 - rhs.getFractional());

    long long diff = totalL - totalR;
    return CalculatorPub(diff / 100, abs(diff % 100));
}

CalculatorPub operator*(const CalculatorPub& lhs, const CalculatorPub& rhs) throw() {
    long long totalL = (lhs.getInteger() >= 0) ? (lhs.getInteger() * 100 + lhs.getFractional()) : (lhs.getInteger() * 100 - lhs.getFractional());
    long long totalR = (rhs.getInteger() >= 0) ? (rhs.getInteger() * 100 + rhs.getFractional()) : (rhs.getInteger() * 100 - rhs.getFractional());

    long long mult = (totalL * totalR) / 100;
    return CalculatorPub(mult / 100, abs(mult % 100));
}

CalculatorPub operator/(const CalculatorPub& lhs, const CalculatorPub& rhs) throw(DivideByZeroException*) {
    long long totalL = (lhs.getInteger() >= 0) ? (lhs.getInteger() * 100 + lhs.getFractional()) : (lhs.getInteger() * 100 - lhs.getFractional());
    long long totalR = (rhs.getInteger() >= 0) ? (rhs.getInteger() * 100 + rhs.getFractional()) : (rhs.getInteger() * 100 - rhs.getFractional());

    if (totalR == 0) throw new DivideByZeroException(); 
    long long div = (totalL * 100) / totalR;
    return CalculatorPub(div / 100, abs(div % 100));
}


bool operator<(const CalculatorPub& lhs, const CalculatorPub& rhs) throw() {
    long long totalL = (lhs.getInteger() >= 0) ? (lhs.getInteger() * 100 + lhs.getFractional()) : (lhs.getInteger() * 100 - lhs.getFractional());
    long long totalR = (rhs.getInteger() >= 0) ? (rhs.getInteger() * 100 + rhs.getFractional()) : (rhs.getInteger() * 100 - rhs.getFractional());
    return totalL < totalR;
}

bool operator>(const CalculatorPub& lhs, const CalculatorPub& rhs) throw() {
    return rhs < lhs;
}

bool operator==(const CalculatorPub& lhs, const CalculatorPub& rhs) throw() {
    long long totalL = (lhs.getInteger() >= 0) ? (lhs.getInteger() * 100 + lhs.getFractional()) : (lhs.getInteger() * 100 - lhs.getFractional());
    long long totalR = (rhs.getInteger() >= 0) ? (rhs.getInteger() * 100 + rhs.getFractional()) : (rhs.getInteger() * 100 - rhs.getFractional());
    return totalL == totalR;
}

bool operator!=(const CalculatorPub& lhs, const CalculatorPub& rhs) throw() { return !(lhs == rhs); }
bool operator<=(const CalculatorPub& lhs, const CalculatorPub& rhs) throw() { return !(rhs < lhs); }
bool operator>=(const CalculatorPub& lhs, const CalculatorPub& rhs) throw() { return !(lhs < rhs); }