#pragma once
#include "Exceptions.h"
#include <stdexcept> 
#include <string>
#include <sstream>

using namespace std;
class Fraction
{
private:
	long long integer;
	unsigned short fractional;
public:

	long getInteger() const throw() { return integer; }
	unsigned short getFractional() const throw() { return fractional; }
	void setInteger(long i) throw(InvalidInputException);
	void setFractional(unsigned short f) throw(Exception*);

	Fraction() throw();
	Fraction(long i, unsigned short f) throw(InvalidInputException, Exception*);
	Fraction(const string& str) throw(invalid_argument);
	Fraction(const Fraction& other) throw();
	~Fraction() throw() {}

	friend ostream& operator<<(ostream& os, const Fraction& fraction);
	friend istream& operator>>(istream& is, Fraction& fraction);

	operator string() const throw();

	Fraction& operator= (const Fraction& m) throw();

	Fraction& operator++() throw();
	Fraction operator++(int) throw();
	Fraction& operator--() throw(InvalidInputException);
	Fraction operator--(int) throw(InvalidInputException);

};

