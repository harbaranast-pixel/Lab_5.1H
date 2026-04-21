#include <iostream>
#include <windows.h>
#include <cstdlib>
#include "CalculatorPub.h"
#include "CalculatorPrv.h"

using namespace std;

void myTerminate() {
    cerr << "\n[Критично] Викликано terminate(). Програма завершується." << endl;
    abort();
}

void myUnexpected() {
    cerr << "\n[Увага] Викликано unexpected(). Порушено специфікацію throw()." << endl;
    abort();
}

#pragma pack(push, 1)
struct FractionPacked {
    long i;
    unsigned short f;
};
#pragma pack(pop)

int main() {
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    set_terminate(myTerminate);
    set_unexpected(myUnexpected);

    cout << "РОЗМІРИ КЛАСІВ" << endl;
    cout << "Розмір Fraction (стандарт): " << sizeof(Fraction) << " байт" << endl;
    cout << "Розмір FractionPacked (pack 1): " << sizeof(FractionPacked) << " байт\n" << endl;



    CalculatorPub val1, val2;
    try {
        cout << "Введіть перше число (формат X.YY, наприклад 10.50): ";
        cin >> val1;
        cout << "Введіть друге число (формат X.YY, наприклад 2.20): ";
        cin >> val2;

        cout << "\n--- Результати ваших обчислень ---" << endl;
        cout << val1 << " + " << val2 << " = " << (val1 + val2) << endl;
        cout << val1 << " - " << val2 << " = " << (val1 - val2) << endl;
        cout << val1 << " * " << val2 << " = " << (val1 * val2) << endl;
        cout << val1 << " / " << val2 << " = " << (val1 / val2) << endl;
        cout << "----------------------------------\n" << endl;

        cout << "\n--- Результати порівняння ---" << endl;
        cout << val1 << " == " << val2 << " : " << (val1 == val2 ? "Так" : "Ні") << endl;
        cout << val1 << " != " << val2 << " : " << (val1 != val2 ? "Так" : "Ні") << endl;
        cout << val1 << " >  " << val2 << " : " << (val1 > val2 ? "Так" : "Ні") << endl;
        cout << val1 << " <  " << val2 << " : " << (val1 < val2 ? "Так" : "Ні") << endl;
        cout << val1 << " >= " << val2 << " : " << (val1 >= val2 ? "Так" : "Ні") << endl;
        cout << val1 << " <= " << val2 << " : " << (val1 <= val2 ? "Так" : "Ні") << endl;
        cout << "----------------------------------\n" << endl;
    }
    catch (const invalid_argument& e) {
        cerr << "-> Помилка вводу: " << e.what() << endl << endl;
    }
    catch (InvalidInputException e) {
        cerr << "-> Помилка вводу (перевищено ліміти): " << e.getDetails() << endl << endl;
    }
    catch (DivideByZeroException* e) {
        cerr << "-> Помилка: " << e->what() << endl << endl;
        delete e;
    }
    catch (Exception* e) {
        cerr << "-> Помилка вводу (невірний формат): " << e->what() << endl << endl;
        delete e;
    }

    cout << "Відкрите успадковування (Тест)" << endl;
    CalculatorPub c1("10.50");
    CalculatorPub c2("2.20");
    cout << "Порівняння (" << c1 << " > " << c2 << "): " << (c1 > c2 ? "Так" : "Ні") << endl;

    cout << "\n Закрите успадковування (Тест)" << endl;
    CalculatorPrv priv1("5.50");
    CalculatorPrv priv2("4.10");
    cout << "priv1 + priv2 = " << priv1 << " + " << priv2 << " = " << (priv1 + priv2) << endl;



    try {
        cout << "[Тест 1] Ініціалізація неправильним рядком (за посиланням):" << endl;
        CalculatorPub err1("bad_string");
    }
    catch (const invalid_argument& e) {
        cerr << "-> Перехоплено (за посиланням) invalid_argument: " << e.what() << endl;
    }

    try {
        cout << "\n[Тест 2] Встановлення завеликої цілої частини (за значенням):" << endl;
        CalculatorPub err2;
        err2.setInteger(3000000000);
    }
    catch (InvalidInputException e) {
        cout << "-> Перехоплено (за значенням) InvalidInputException: " << e.getDetails();
        cout << " [Спроба: " << e.getIntPart() << "]" << endl;
    }

    try {
        cout << "\n[Тест 3] Спроба ділення на нуль (за вказівником):" << endl;
        CalculatorPub zero("0.00");
        CalculatorPub res = c1 / zero;
    }
    catch (DivideByZeroException* e) {
        cerr << "-> Перехоплено (за вказівником) DivideByZeroException: " << e->what() << endl;
        delete e;
    }

    try {
        cout << "\n[Тест 4] Встановлення дробової частини > 99 (за вказівником):" << endl;
        CalculatorPub err3;
        err3.setFractional(150);
    }
    catch (Exception* e) {
        cerr << "-> Перехоплено (за вказівником) Exception: " << e->what() << endl;
        delete e;
    }

    CalculatorPub arr[3] = { CalculatorPub("1.10"), CalculatorPub("2.20"), CalculatorPub("3.30") };
    for (int i = 0; i < 3; i++) {
        cout << "arr[" << i << "] = " << arr[i] << endl;
    }

    return 0;
}