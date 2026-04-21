#pragma once
#include <stdexcept>
#include <string>
#include <iostream>

using namespace std;

class Exception : public exception {
protected:
    string message;
public:
    Exception(const string& msg) : message(msg) {}
    virtual const char* what() const noexcept override {
        return message.c_str();
    }
};

class DivideByZeroException : public Exception {
public:
    DivideByZeroException() : Exception("Помилка: Спроба ділення на нуль!") {}
};

class InvalidInputException {
private:
    string details;
    long intPart;
    unsigned short fracPart;
public:
    InvalidInputException(const string& d, long i = 0, unsigned short f = 0)
        : details(d), intPart(i), fracPart(f) {
    }

    string getDetails() const { return details; }
    long getIntPart() const { return intPart; }
    unsigned short getFracPart() const { return fracPart; }
};
