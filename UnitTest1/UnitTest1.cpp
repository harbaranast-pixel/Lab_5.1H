#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_5.1H/Fraction.h"
#include "../Lab_5.1H/Fraction.cpp"
#include "../Lab_5.1H/CalculatorPub.h"
#include "../Lab_5.1H/CalculatorPub.cpp"
#include "../Lab_5.1H/Exceptions.h"
#include "../Lab_5.1H/Exceptions.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
        TEST_METHOD(TestStringInitialization)
        {
            Fraction f("15.75");
            Assert::AreEqual(15L, f.getInteger());
            Assert::AreEqual((unsigned short)75, f.getFractional());
        }

        TEST_METHOD(TestInvalidArgumentException)
        {
            auto func = []() {
                Fraction f("неправильний_рядок");
                };
            Assert::ExpectException<std::invalid_argument>(func);
        }

        TEST_METHOD(TestCustomValueException)
        {
            auto func = []() {
                Fraction f;
                f.setInteger(2100000000);
                };
            Assert::ExpectException<InvalidInputException>(func);
        }

        TEST_METHOD(TestPointerFractionalException)
        {
            Fraction f;
            try {
                f.setFractional(150); 
                Assert::Fail(L"Виняток Exception* не було згенеровано!");
            }
            catch (Exception* e) {
                delete e;
            }
            catch (...) {
                Assert::Fail(L"Згенеровано неправильний тип винятку!");
            }
        }

        TEST_METHOD(TestAddition)
        {
            CalculatorPub c1(10, 50);
            CalculatorPub c2(2, 70);
            CalculatorPub res = c1 + c2;

            Assert::AreEqual(13L, res.getInteger());
            Assert::AreEqual((unsigned short)20, res.getFractional());
        }

        TEST_METHOD(TestDivideByZero)
        {
            CalculatorPub c1(15, 0);
            CalculatorPub zero(0, 0);

            try {
                CalculatorPub res = c1 / zero;
                Assert::Fail(L"Виняток DivideByZeroException* не було згенеровано!");
            }
            catch (DivideByZeroException* e) {
                delete e; 
            }
            catch (...) {
                Assert::Fail(L"Згенеровано неправильний тип винятку!");
            }
        }

        TEST_METHOD(TestComparison)
        {
            CalculatorPub c1("5.50");
            CalculatorPub c2("5.50");
            CalculatorPub c3("6.00");

            Assert::IsTrue(c1 == c2);
            Assert::IsFalse(c1 != c2);
            Assert::IsTrue(c1 < c3);
            Assert::IsTrue(c3 > c1);
        }
	};
}
