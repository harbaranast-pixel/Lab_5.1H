#include "Fraction.h"
#include <sstream>

Fraction::Fraction() throw() : integer(0), fractional(0) {}

Fraction::Fraction(long i, unsigned short f) throw(InvalidInputException, Exception*) {
    setInteger(i);
    setFractional(f);
}

Fraction::Fraction(const string& str) throw(invalid_argument) {
    size_t dotPos = str.find('.');
    if (dotPos == string::npos) dotPos = str.find(',');

    try {
        if (dotPos == string::npos) {
            integer = stol(str);
            fractional = 0;
        }
        else {
            integer = stol(str.substr(0, dotPos));
            string fracStr = str.substr(dotPos + 1);
            if (fracStr.length() == 1) fracStr += "0";
            fractional = stoi(fracStr);
        }
    }
    catch (...) {
        throw invalid_argument("Помилка формату: неможливо ініціалізувати з рядка.");
    }
}

Fraction::Fraction(const Fraction& other) throw() : integer(other.integer), fractional(other.fractional) {}

void Fraction::setInteger(long i) throw(InvalidInputException) {
    if (i > 2000000000 || i < -2000000000)
        throw InvalidInputException("Переповнення цілої частини!", i, fractional);
    integer = i;
}

void Fraction::setFractional(unsigned short f) throw(Exception*) {
    if (f > 99)
        throw new Exception("Дробова частина не може бути > 99!");
    fractional = f;
}


Fraction::operator string() const throw() {
    stringstream ss;
    ss << integer << "." << (fractional < 10 ? "0" : "") << fractional;
    return ss.str();
}

Fraction& Fraction::operator=(const Fraction& m) throw() {
    integer = m.integer;
    fractional = m.fractional;
    return *this;
}

Fraction& Fraction::operator++() throw() {
    if (fractional == 99) { fractional = 0; integer++; }
    else { fractional++; }
    return *this;
}

Fraction Fraction::operator++(int) throw() {
    Fraction temp = *this;
    ++(*this);
    return temp;
}

Fraction& Fraction::operator--() throw(InvalidInputException) {
    if (integer == 0 && fractional == 0) throw InvalidInputException("Неможливо відняти від 0.00", integer, fractional);
    if (fractional == 0) { fractional = 99; integer--; }
    else { fractional--; }
    return *this;
}

Fraction Fraction::operator--(int) throw(InvalidInputException) {
    Fraction temp = *this;
    --(*this);
    return temp;
}

ostream& operator<<(ostream& os, const Fraction& fraction) throw() {
    os << string(fraction);
    return os;
}

istream& operator>>(istream& is, Fraction& fraction) throw(InvalidInputException, Exception*, invalid_argument) {
    string input;
    is >> input;
    fraction = Fraction(input);
    return is;
}