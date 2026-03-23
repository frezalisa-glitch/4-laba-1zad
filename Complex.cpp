#include "Complex.h"
#include <cmath>

//конструктор по умолчанию: re=0, im=0
Complex::Complex() : re(0), im(0) {}

//конструктор с параметрами
Complex::Complex(double x, double y) : re(x), im(y) {}

//конструктор копирования
Complex::Complex(const Complex& other) {
    re = other.re;
    im = other.im;
}
//оператор присваивания
Complex& Complex::operator=(const Complex& other) {
    if (this != &other) { // защита от самоприсваивания
        re = other.re;
        im = other.im;
    }
    return *this;
}
//модуль комплексного числа: sqrt(re^2 + im^2)
double Complex::modulus() const {
    return sqrt(re * re + im * im);
}
//сложение: (a+bi) + (c+di) = (a+c) + (b+d)i
Complex Complex::operator+(const Complex& other) const {
    return Complex(re + other.re, im + other.im);
}
//вычитание: (a+bi) - (c+di) = (a-c) + (b-d)i
Complex Complex::operator-(const Complex& other) const {
    return Complex(re - other.re, im - other.im);
}
//умножение: (a+bi)*(c+di) = (ac-bd) + (ad+bc)i
Complex Complex::operator*(const Complex& other) const {
    double newRe = re * other.re - im * other.im;
    double newIm = re * other.im + im * other.re;
    return Complex(newRe, newIm);
}
//деление: (a+bi)/(c+di) = ((ac+bd) + (bc-ad)i) / (c^2+d^2)
Complex Complex::operator/(const Complex& other) const {
    double denom = other.re * other.re + other.im * other.im;
    if (denom == 0) {
        cout << "Ошибка: деление на ноль!" << endl;
        return Complex(0, 0);
    }
    double newRe = (re * other.re + im * other.im) / denom;
    double newIm = (im * other.re - re * other.im) / denom;
    return Complex(newRe, newIm);
}
//префиксный инкремент: ++c
Complex& Complex::operator++() {
    re += 1;
    im += 1;
    return *this;
}
//постфиксный инкремент: c++
Complex Complex::operator++(int) {
    Complex temp(*this);  //сохраняем старое значение
    re += 1;
    im += 1;
    return temp; //возвращаем старое
}
//префиксный декремент: --c
Complex& Complex::operator--() {
    re -= 1;
    im -= 1;
    return *this;
}
//постфиксный декремент: c--
Complex Complex::operator--(int) {
    Complex temp(*this);
    re -= 1;
    im -= 1;
    return temp;
}
//сравнение по модулю: >
bool Complex::operator>(const Complex& other) const {
    return modulus() > other.modulus();
}
//сравнение по модулю: <
bool Complex::operator<(const Complex& other) const {
    return modulus() < other.modulus();
}
//сравнение по модулю: ==
bool Complex::operator==(const Complex& other) const {
    return modulus() == other.modulus();
}
//сравнение по модулю: !=
bool Complex::operator!=(const Complex& other) const {
    return modulus() != other.modulus();
}
//оператор вывода: формат x + y*i
ostream& operator<<(ostream& out, const Complex& c) {
    out << c.re;
    if (c.im >= 0)
        out << " + " << c.im << "*i";
    else
        out << " - " << (-c.im) << "*i";
    return out;
}
//оператор ввода: пользователь вводит re и im через пробел
istream& operator>>(istream& in, Complex& c) {
    cout << "Введите действительную и мнимую часть через пробел: ";
    in >> c.re >> c.im;
    return in;
}