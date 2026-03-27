#define _CRT_SECURE_NO_WARNINGS
#include "CharLineDerived.h"
#include <iostream>
#include <cstdlib>

CharLineDerived::CharLineDerived() : CharLineBase() {}
CharLineDerived::CharLineDerived(const char* str) : CharLineBase(str) {}
CharLineDerived::CharLineDerived(const CharLineDerived& other) : CharLineBase(other) {}
CharLineDerived::CharLineDerived(const CharLineBase& base) : CharLineBase(base) {}

void CharLineDerived::Init(const char* str) {
    setS(str);
}

void CharLineDerived::Read() {
    char buffer[1024];
    std::cout << "Введіть рядок: ";
    std::cin.getline(buffer, 1024);
    setS(buffer);
}

void CharLineDerived::Display() const {
    if (getS()) {
        std::cout << "Рядок: " << getS() << " (Довжина: " << getN() << ")" << std::endl;
    }
    else {
        std::cout << "[Порожній рядок]" << std::endl;
    }
}

std::string CharLineDerived::toString() const {
    return getS() ? std::string(getS()) : std::string("");
}

CharLineDerived makeCharLine(const char* str) {
    if (str == nullptr || str[0] == '\0') {
        std::cerr << "Помилка: Передано порожній рядок або nullptr. Завершення роботи." << std::endl;
        exit(1);
    }

    return CharLineDerived(str);
}