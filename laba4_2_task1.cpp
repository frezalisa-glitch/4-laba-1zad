#include <iostream>
#include "Complex.h"
using namespace std;
int main() {
    setlocale(LC_ALL, "Russian");

    //конструкторы
    cout << " Конструкторы" << endl;
    Complex a;            //конструктор по умолчанию
    Complex b(3, 4);      //конструктор с параметрами
    Complex c(b);         //конструктор копирования
    cout << "a (по умолчанию): " << a << endl;
    cout << "b (3, 4):         " << b << endl;
    cout << "c (копия b):      " << c << endl;

    //оператор присваивания
    cout << "\n Оператор присваивания" << endl;
    Complex d;
    d = b;
    cout << "d = b: " << d << endl;

    //ввод с клавиатуры
    cout << "\n Ввод комплексных чисел" << endl;
    Complex x, y;
    cin >> x;
    cin >> y;

    //контрольный вывод
    cout << "Вы ввели:" << endl;
    cout << "x = " << x << endl;
    cout << "y = " << y << endl;

    //арифметические операции
    cout << "\n Арифметические операции" << endl;
    cout << "x + y = " << (x + y) << endl;
    cout << "x - y = " << (x - y) << endl;
    cout << "x * y = " << (x * y) << endl;
    cout << "x / y = " << (x / y) << endl;

    //инкремент
    cout << "\n Инкремент" << endl;
    Complex e(2, 3);
    cout << "e = " << e << endl;
    cout << "++e = " << (++e) << endl;   //префиксный
    cout << "e после ++e: " << e << endl;
    Complex f(5, 1);
    cout << "f = " << f << endl;
    cout << "f++ = " << (f++) << endl;   //постфиксный
    cout << "f после f++: " << f << endl;

    //декремент
    cout << "\n Декремент" << endl;
    Complex g(4, 6);
    cout << "g = " << g << endl;
    cout << "--g = " << (--g) << endl;
    cout << "g после --g: " << g << endl;

    Complex h(7, 2);
    cout << "h = " << h << endl;
    cout << "h-- = " << (h--) << endl;
    cout << "h после h--: " << h << endl;

    //логические операции
    cout << "\n Логические операции (сравнение по модулю)" << endl;
    Complex p(3, 4);  //модуль = 5
    Complex q(1, 1);  //модуль = ~1.41

    cout << "p = " << p << "  (|p| = " << p.modulus() << ")" << endl;
    cout << "q = " << q << "  (|q| = " << q.modulus() << ")" << endl;

    cout << "p > q: " << (p > q ? "да" : "нет") << endl;
    cout << "p < q: " << (p < q ? "да" : "нет") << endl;
    cout << "p == q: " << (p == q ? "да" : "нет") << endl;
    cout << "p != q: " << (p != q ? "да" : "нет") << endl;

    //проверка равенства модулей
    Complex r(4, 3);  //модуль = 5, как у p
    cout << "\nr = " << r << "  (|r| = " << r.modulus() << ")" << endl;
    cout << "p == r: " << (p == r ? "да" : "нет") << endl;
    return 0;
}