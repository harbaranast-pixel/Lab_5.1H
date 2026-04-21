#pragma once
#include "Fraction.h"

class CalculatorPrv : private Fraction {
public:
    CalculatorPrv() throw() : Fraction() {}
    CalculatorPrv(long i, unsigned short f) throw(InvalidInputException, Exception*) : Fraction(i, f) {}
    CalculatorPrv(const string& str) throw(invalid_argument) : Fraction(str) {}
    CalculatorPrv(const Fraction& other) throw() : Fraction(other) {}
    ~CalculatorPrv() {}

    friend CalculatorPrv operator+(const CalculatorPrv& lhs, const CalculatorPrv& rhs) throw();
    friend CalculatorPrv operator-(const CalculatorPrv& lhs, const CalculatorPrv& rhs) throw();
    friend CalculatorPrv operator*(const CalculatorPrv& lhs, const CalculatorPrv& rhs) throw();
    friend CalculatorPrv operator/(const CalculatorPrv& lhs, const CalculatorPrv& rhs) throw(DivideByZeroException*);

    friend bool operator<(const CalculatorPrv& lhs, const CalculatorPrv& rhs) throw();
    friend bool operator>(const CalculatorPrv& lhs, const CalculatorPrv& rhs) throw();
    friend bool operator==(const CalculatorPrv& lhs, const CalculatorPrv& rhs) throw();
    friend bool operator!=(const CalculatorPrv& lhs, const CalculatorPrv& rhs) throw();
    friend bool operator<=(const CalculatorPrv& lhs, const CalculatorPrv& rhs) throw();
    friend bool operator>=(const CalculatorPrv& lhs, const CalculatorPrv& rhs) throw();

    friend ostream& operator<<(ostream& os, const CalculatorPrv& c) throw();
    friend istream& operator>>(istream& is, CalculatorPrv& c) throw(InvalidInputException, Exception*, invalid_argument);
};