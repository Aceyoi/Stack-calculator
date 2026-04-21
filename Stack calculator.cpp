// Сапожников Юрий ИВТ-22
#include "Stack.h"
#include "Calculator.h"
#include "Test.h"

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    test();

    Calculator calc;
    string expr = " 10 2 3 * - "; // 10 - (2 * 3) = 4

    cout << "Выражение: " << expr << endl;
    cout << "Результат: " << calc.calculate(expr) << endl;

    return 0;
}