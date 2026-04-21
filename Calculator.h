#pragma once
// Сапожников Юрий ИВТ-22
#include <iostream>
#include <string>
#include "Stack.h"

using namespace std;

// Класс калькулятор
class Calculator {
public:
    double calculate(const string& expression) {
        Stack<double> stack; // Стек для хранения чисел
        string token = ""; // Временная строка для накопления символов текущего токена

        for (size_t i = 0; i <= expression.length(); ++i) {
            // Если символ не пробел и мы не дошли до конца
            if (i < expression.length() && expression[i] != ' ') {
                token += expression[i];// Сливаем символы в одно число
            }
            // Если встретили пробел или конец строки — обрабатываем накопленный токен
            else if (!token.empty()) {

                // Если токен число или число с минусом (isdigit проверяет число ли это) 
                if (isdigit(token[0]) || (token.size() > 1 && token[0] == '-')) {
                    stack.push(stod(token));// stod преобразует строку в число (double) и помещаем его в стек
                }

                else if (token == "+" || token == "-" || token == "*" || token == "/") {
                    double b = stack.pop();
                    double a = stack.pop();

                    if (token == "+") stack.push(a + b);
                    else if (token == "-") stack.push(a - b);
                    else if (token == "*") stack.push(a * b);
                    else if (token == "/") {
                        if (abs(b) < 1e-9) throw runtime_error("Деление на ноль!");// abs - модуль
                        stack.push(a / b);
                    }
                }

                token = ""; // Сбрасываем токен для следующего элемента
            }
        }

        double result = stack.pop();
        if (!stack.isEmpty()) throw runtime_error("Ошибка: лишние числа!");
        return result;
    }
};

