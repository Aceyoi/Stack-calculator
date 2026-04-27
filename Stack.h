#pragma once
// Сапожников Юрий ИВТ-22
#include <iostream>
using namespace std;

//Класс стек
template <typename T>
class Stack {
private:

    // Поля класса
    // Переменная которая объявлена внутри класса 
    // Она представляет собой данные или состояние объекта
    T* data;           // Указатель на массив для хранения элементов стека
    int topIndex;      // Индекс верхнего элемента
    size_t capacity;   // Текущая емкость массива

    void re_memory() {
        size_t newCapacity = (capacity == 0) ? 4 : capacity * 2; // Создание нового размера массива. При условии, что если емкость равна нулю, то новый размер будет 2, иначе удваиваем текущую емкость
        T* arr = new T[newCapacity]();	   //Создание подмассива и выделение под него нового места	
        copy(data, data + capacity, arr); //Копируем элементы из старого массива в новый массив arr + длина массива для копирования всех элементов
        delete[] this->data;						  //Очищение памяти старого массива array
        this->data = arr;							  //Присваивание старой памяти array нового указателя на массиве arr
        capacity = newCapacity;
    }

public:
    // Конструктор
    Stack() : data(nullptr), topIndex(-1), capacity(0) {}

    // Деструктор
    ~Stack() {
        delete[] data;
    }

    // Добавление элемента
    void push(T value) {
        // Если индекс достиг предела, расширяем массив
        if (topIndex >= capacity - 1) {
            re_memory();
        }
        data[++topIndex] = value;
    }

    // Достаём элемент
    T pop() {
        if (isEmpty()) {
            throw runtime_error("Стек пуст! Недостаточно операндов для операции.");
        }
        return data[topIndex--];
    }

    // Проверка на пустоту
    bool isEmpty() const { return topIndex == -1; }
};

