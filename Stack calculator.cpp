// Сапожников Юрий ИВТ-22
#include "Stack.h"
#include "Calculator.h"
#include "CalculaotrFun.h"
#include "Test.h"

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    test();

    Calculator calc;
    string expr = " 10 2 3 * - "; // 10 - (2 * 3) = 4

    cout << "Выражение: " << expr << endl;
    cout << "Результат: " << calc.calculate(expr) << endl;

    double res = calculateRPN(expr);

    cout << "Выражение: " << expr << endl;
    cout << "Результат: " << res << endl;

    return 0;
}