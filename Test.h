#pragma once
// Сапожников Юрий ИВТ-22
#include <cassert>
#include "Calculator.h"
#include "CalculaotrFun.h"

using namespace std;

void test() {
    Calculator calc;

    // Сложение: 10 + 5 = 15
    assert(calc.calculate("10 5 +") == 15.0);
    // Вычитание: 10 - 5 = 5
    assert(calc.calculate("10 5 -") == 5.0);
    // Приоритет операций: (2 + 3) * 4 = 20
    assert(calc.calculate("2 3 + 4 *") == 20.0);
    // Отрицательные числа и дробные: (10 / -2) + 1.5 = -3.5
    assert(calc.calculate("10 -2 / 1,5 +") == -3.5);
    // Последовательное сложение нескольких чисел
    assert(calc.calculate("1 1 1 1 1 + + + +") == 5.0);

    try {
        // Тест на ошибку: Деление на ноль
        calc.calculate("10 0 /");
    }
    catch (const runtime_error& e) {
        cout << e.what() << endl;
    }

    try {
        // Тест на ошибку: Лишнее число в стеке 
        calc.calculate("10 5 + 7");
    }
    catch (const runtime_error& e) {
        cout << e.what() << endl;
    }


    // Сложение: 10 + 5 = 15
    assert(calculateRPN("10 5 +") == 15.0);
    // Вычитание: 10 - 5 = 5
    assert(calculateRPN("10 5 -") == 5.0);
    // Приоритет операций: (2 + 3) * 4 = 20
    assert(calculateRPN("2 3 + 4 *") == 20.0);
    // Отрицательные числа и дробные: (10 / -2) + 1.5 = -3.5
    assert(calculateRPN("10 -2 / 1,5 +") == -3.5);
    // Последовательное сложение нескольких чисел
    assert(calculateRPN("1 1 1 1 1 + + + +") == 5.0);

    try {
        // Тест на ошибку: Деление на ноль
        calculateRPN("10 0 /");
    }
    catch (const runtime_error& e) {
        cout << e.what() << endl;
    }

    try {
        // Тест на ошибку: Лишнее число в стеке 
        calculateRPN("10 5 + 7");
    }
    catch (const runtime_error& e) {
        cout << e.what() << endl;
    }










    cout << "\nВсе тесты успешно завершены!" << endl;
}