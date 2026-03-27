#define _CRT_SECURE_NO_WARNINGS
#include "CharLineBase.h"
#include <cstring>
#include <cctype>
#include <stdexcept>

CharLineBase::CharLineBase() : N(0), s(nullptr) {}

CharLineBase::CharLineBase(const char* str) : N(0), s(nullptr) {
    setS(str);
}

CharLineBase::CharLineBase(const CharLineBase& other) : N(0), s(nullptr) {
    setS(other.s);
}

CharLineBase::~CharLineBase() {
    delete[] s;
}

void CharLineBase::setS(const char* str) {
    if (s != nullptr) {
        delete[] s;
    }
    if (str && str[0] != '\0') {
        N = strlen(str);
        s = new char[N + 1];
        strcpy(s, str);
    }
    else {
        N = 0;
        s = nullptr;
    }
}

CharLineBase& CharLineBase::operator=(const CharLineBase& other) {
    if (this != &other) {
        setS(other.getS());
    }
    return *this;
}

char& CharLineBase::operator[](int index) {
    if (index < 0 || index >= N) throw out_of_range("Invalid index");
    return s[index];
}

CharLineBase& CharLineBase::operator++() {
    char* temp = new char[N + 1];
    strcpy(temp, s);
    for (int i = 0; i < N; ++i) temp[i] = toupper(temp[i]);
    setS(temp);
    delete[] temp;
    return *this;
}

CharLineBase CharLineBase::operator++(int) {
    CharLineBase temp(*this);
    ++(*this);
    return temp;
}

CharLineBase& CharLineBase::operator--() {
    char* temp = new char[N + 1];
    strcpy(temp, s);
    for (int i = 0; i < N; ++i) temp[i] = tolower(temp[i]);
    setS(temp);
    delete[] temp;
    return *this;
}

CharLineBase CharLineBase::operator--(int) {
    CharLineBase temp(*this);
    --(*this);
    return temp;
}

bool CharLineBase::containsChar(char c) const {
    if (!s) return false;
    return strchr(s, c) != nullptr;
}

bool CharLineBase::containsSubstring(const char* sub) const {
    if (!s || !sub) return false;
    return strstr(s, sub) != nullptr;
}

CharLineBase operator+(const CharLineBase& a, const CharLineBase& b) {
    if (!a.s) return CharLineBase(b.s);
    if (!b.s) return CharLineBase(a.s);

    char* temp = new char[a.N + b.N + 1];
    strcpy(temp, a.s);
    strcat(temp, b.s);
    CharLineBase res(temp);
    delete[] temp;
    return res;
}

bool operator==(const CharLineBase& a, const CharLineBase& b) {
    if (!a.s && !b.s) return true;
    if (!a.s || !b.s) return false;
    return strcmp(a.s, b.s) == 0;
}

istream& operator>>(istream& in, CharLineBase& obj) {
    char buffer[1024];
    in.getline(buffer, 1024);
    obj.setS(buffer);
    return in;
}

ostream& operator<<(ostream& out, const CharLineBase& obj) {
    if (obj.s) out << obj.s;
    return out;
}