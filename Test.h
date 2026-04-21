#pragma once
// Сапожников Юрий ИВТ-22
#include <cassert>
#include "Calculator.h"

using namespace std;

void test() {
    Calculator calc;

    assert(calc.calculate("10 5 +") == 15.0);
    assert(calc.calculate("10 5 -") == 5.0);
    assert(calc.calculate("2 3 + 4 *") == 20.0);
    assert(calc.calculate("10 -2 / 1,5 +") == -3.5);
    assert(calc.calculate("1 1 1 1 1 + + + +") == 5.0);

    try {
        calc.calculate("10 0 /");
    }
    catch (const runtime_error& e) {
        cout << e.what() << endl;
    }

    try {
        calc.calculate("10 5 + 7");
    }
    catch (const runtime_error& e) {
        cout << e.what() << endl;
    }

    cout << "\nВсе тесты успешно завершены!" << endl;
}