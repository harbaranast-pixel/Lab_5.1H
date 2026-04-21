#pragma once
#include "Fraction.h"

class CalculatorPub : public Fraction {
public:
    CalculatorPub() throw() : Fraction() {}
    CalculatorPub(long i, unsigned short f) throw(InvalidInputException, Exception*) : Fraction(i, f) {}
    CalculatorPub(const string& str) throw(invalid_argument) : Fraction(str) {}
    CalculatorPub(const Fraction& other) throw() : Fraction(other) {}


    friend CalculatorPub operator+(const CalculatorPub& lhs, const CalculatorPub& rhs) throw();
    friend CalculatorPub operator-(const CalculatorPub& lhs, const CalculatorPub& rhs) throw();
    friend CalculatorPub operator*(const CalculatorPub& lhs, const CalculatorPub& rhs) throw();
    friend CalculatorPub operator/(const CalculatorPub& lhs, const CalculatorPub& rhs) throw(DivideByZeroException*);


    friend bool operator<(const CalculatorPub& lhs, const CalculatorPub& rhs) throw();
    friend bool operator>(const CalculatorPub& lhs, const CalculatorPub& rhs) throw();
    friend bool operator==(const CalculatorPub& lhs, const CalculatorPub& rhs) throw();
    friend bool operator!=(const CalculatorPub& lhs, const CalculatorPub& rhs) throw();
    friend bool operator<=(const CalculatorPub& lhs, const CalculatorPub& rhs) throw();
    friend bool operator>=(const CalculatorPub& lhs, const CalculatorPub& rhs) throw();
};