#include "CalculatorPrv.h"
#include <cmath>

using namespace std;

CalculatorPrv operator+(const CalculatorPrv& lhs, const CalculatorPrv& rhs) throw() {
    long long totalL = (lhs.getInteger() >= 0) ? (lhs.getInteger() * 100 + lhs.getFractional()) : (lhs.getInteger() * 100 - lhs.getFractional());
    long long totalR = (rhs.getInteger() >= 0) ? (rhs.getInteger() * 100 + rhs.getFractional()) : (rhs.getInteger() * 100 - rhs.getFractional());

    long long sum = totalL + totalR;
    return CalculatorPrv(sum / 100, abs(sum % 100));
}

CalculatorPrv operator-(const CalculatorPrv& lhs, const CalculatorPrv& rhs) throw() {
    long long totalL = (lhs.getInteger() >= 0) ? (lhs.getInteger() * 100 + lhs.getFractional()) : (lhs.getInteger() * 100 - lhs.getFractional());
    long long totalR = (rhs.getInteger() >= 0) ? (rhs.getInteger() * 100 + rhs.getFractional()) : (rhs.getInteger() * 100 - rhs.getFractional());

    long long diff = totalL - totalR;
    return CalculatorPrv(diff / 100, abs(diff % 100));
}

CalculatorPrv operator*(const CalculatorPrv& lhs, const CalculatorPrv& rhs) throw() {
    long long totalL = (lhs.getInteger() >= 0) ? (lhs.getInteger() * 100 + lhs.getFractional()) : (lhs.getInteger() * 100 - lhs.getFractional());
    long long totalR = (rhs.getInteger() >= 0) ? (rhs.getInteger() * 100 + rhs.getFractional()) : (rhs.getInteger() * 100 - rhs.getFractional());

    long long mult = (totalL * totalR) / 100;
    return CalculatorPrv(mult / 100, abs(mult % 100));
}

CalculatorPrv operator/(const CalculatorPrv& lhs, const CalculatorPrv& rhs) throw(DivideByZeroException*) {
    long long totalL = (lhs.getInteger() >= 0) ? (lhs.getInteger() * 100 + lhs.getFractional()) : (lhs.getInteger() * 100 - lhs.getFractional());
    long long totalR = (rhs.getInteger() >= 0) ? (rhs.getInteger() * 100 + rhs.getFractional()) : (rhs.getInteger() * 100 - rhs.getFractional());

    if (totalR == 0) throw new DivideByZeroException();

    long long div = (totalL * 100) / totalR;
    return CalculatorPrv(div / 100, abs(div % 100));
}


bool operator<(const CalculatorPrv& lhs, const CalculatorPrv& rhs) throw() {
    long long totalL = (lhs.getInteger() >= 0) ? (lhs.getInteger() * 100 + lhs.getFractional()) : (lhs.getInteger() * 100 - lhs.getFractional());
    long long totalR = (rhs.getInteger() >= 0) ? (rhs.getInteger() * 100 + rhs.getFractional()) : (rhs.getInteger() * 100 - rhs.getFractional());
    return totalL < totalR;
}

bool operator>(const CalculatorPrv& lhs, const CalculatorPrv& rhs) throw() { return rhs < lhs; }

bool operator==(const CalculatorPrv& lhs, const CalculatorPrv& rhs) throw() {
    long long totalL = (lhs.getInteger() >= 0) ? (lhs.getInteger() * 100 + lhs.getFractional()) : (lhs.getInteger() * 100 - lhs.getFractional());
    long long totalR = (rhs.getInteger() >= 0) ? (rhs.getInteger() * 100 + rhs.getFractional()) : (rhs.getInteger() * 100 - rhs.getFractional());
    return totalL == totalR;
}

bool operator!=(const CalculatorPrv& lhs, const CalculatorPrv& rhs) throw() { return !(lhs == rhs); }
bool operator<=(const CalculatorPrv& lhs, const CalculatorPrv& rhs) throw() { return !(rhs < lhs); }
bool operator>=(const CalculatorPrv& lhs, const CalculatorPrv& rhs) throw() { return !(lhs < rhs); }


ostream& operator<<(ostream& os, const CalculatorPrv& c) throw() {
    os << (const Fraction&)c;
    return os;
}

istream& operator>>(istream& is, CalculatorPrv& c) throw(InvalidInputException, Exception*, invalid_argument) {
    is >> (Fraction&)c;
    return is;
}