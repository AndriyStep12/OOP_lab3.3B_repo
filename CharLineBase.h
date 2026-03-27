#pragma once
#define _CRT_SECURE_NO_WARNINGS
#include <iostream>

using namespace std;

class CharLineBase {
private:
    int N;
    char* s;

public:
    CharLineBase();
    CharLineBase(const char* str);
    CharLineBase(const CharLineBase& other);
    ~CharLineBase();

    int getN() const { return N; }
    const char* getS() const { return s; }
    void setS(const char* str);

    CharLineBase& operator=(const CharLineBase& other);
    char& operator[](int index);

    CharLineBase& operator++();
    CharLineBase operator++(int);
    CharLineBase& operator--();
    CharLineBase operator--(int);

    bool containsChar(char c) const;
    bool containsSubstring(const char* sub) const;

    friend CharLineBase operator+(const CharLineBase& a, const CharLineBase& b);
    friend bool operator==(const CharLineBase& a, const CharLineBase& b);

    friend istream& operator>>(istream& in, CharLineBase& obj);
    friend ostream& operator<<(ostream& out, const CharLineBase& obj);
};