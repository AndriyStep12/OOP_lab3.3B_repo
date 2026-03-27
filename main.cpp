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

    // Створення через makeCharLine (зовнішня функція)
    cout << "\nСтворення об'єкта через makeCharLine():" << endl;
    CharLineDerived str2 = makeCharLine(" Polytechnic");
    str2.Display();

    // Тестування успадкованих операторів
    cout << "\n=== Тестування успадкованих операцій ===" << endl;

    CharLineDerived str3 = str1 + str2;
    cout << "Конкатенація (str1 + str2): " << str3 << endl;

    str1++;
    cout << "Інкремент (upper) str1: " << str1 << endl;

    cout << "Символ за індексом 2 у str3: " << str3[2] << endl;

    // Ввід з клавіатури
    cout << "\n=== Тест методу Read() ===" << endl;
    CharLineDerived str4;
    str4.Read();
    cout << "Ви ввели: ";
    str4.Display();

    // Розміри пам'яті
    cout << "\nРозмір стандартного нащадка: " << sizeof(CharLineDerived) << " байт" << endl;
    cout << "Розмір упакованого (pack 1) класу: " << sizeof(CharLinePacked) << " байт" << endl;

    // cout << "\nСпроба створити порожній рядок:" << endl;
    // CharLineDerived errorObj = makeCharLine("");

    return 0;
}