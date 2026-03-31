#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include "CharLineDerived.h"

#pragma pack(push, 1)
class CharLinePacked : public CharLineDerived {};
#pragma pack(pop)

using namespace std;

int main() {
    setlocale(LC_ALL, "Ukrainian");

    cout << "=== Тестування нащадка (CharLineDerived) ===" << endl;

    // Створення через Init
    CharLineDerived str1;
    str1.Init("Lviv");
    str1.Display();

    // Створення через makeCharLine (зовнiшня функцiя)
    cout << "\nСтворення об'єкта через makeCharLine():" << endl;
    CharLineDerived str2 = makeCharLine(" Polytechnic");
    str2.Display();

    // Тестування успадкованих операторiв
    cout << "\n=== Тестування успадкованих операцiй ===" << endl;

    CharLineDerived str3 = str1 + str2;
    cout << "Конкатенацiя (str1 + str2): " << str3 << endl;

    str1++;
    cout << "Iнкремент (upper) str1: " << str1 << endl;

    cout << "Символ за iндексом 2 у str3: " << str3[2] << endl;

    // Ввiд з клавiатури
    cout << "\n=== Тест методу Read() ===" << endl;
    CharLineDerived str4;
    str4.Read();
    cout << "Ви ввели: ";
    str4.Display();

    // Розмiри пам'ятi
    cout << "\nРозмiр стандартного нащадка: " << sizeof(CharLineDerived) << " байт" << endl;
    cout << "Розмiр упакованого (pack 1) класу: " << sizeof(CharLinePacked) << " байт" << endl;

    // cout << "\nСпроба створити порожнiй рядок:" << endl;
    // CharLineDerived errorObj = makeCharLine("");

    return 0;
}