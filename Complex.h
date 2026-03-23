#pragma once
#ifndef COMPLEX_H
#define COMPLEX_H
#include <iostream>
using namespace std;

//класс комплексного числа вида re + im*i
class Complex {
private:
    double re; //действительная часть
    double im; //мнимая часть
public:
    //конструктор по умолчанию
    Complex();

    //конструктор с параметрами
    Complex(double x, double y);

    //конструктор копирования
    Complex(const Complex& other);

    //оператор присваивания
    Complex& operator=(const Complex& other);

    //получение модуля комплексного числа
    double modulus() const;

    //арифметические операции
    Complex operator+(const Complex& other) const;
    Complex operator-(const Complex& other) const;
    Complex operator*(const Complex& other) const;
    Complex operator/(const Complex& other) const;

    //префиксный инкремент
    Complex& operator++();
    //постфиксный инкремент
    Complex operator++(int);

    //префиксный декремент
    Complex& operator--();
    //постфиксный декремент
    Complex operator--(int);

    //логические операции (сравнение по модулю)
    bool operator>(const Complex& other) const;
    bool operator<(const Complex& other) const;
    bool operator==(const Complex& other) const;
    bool operator!=(const Complex& other) const;

    //операторы ввода-вывода
    friend ostream& operator<<(ostream& out, const Complex& c);
    friend istream& operator>>(istream& in, Complex& c);
};
#endif